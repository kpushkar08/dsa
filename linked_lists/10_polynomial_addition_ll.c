/**
 * File: linked_lists/10_polynomial_addition_ll.c
 * Topic: Polynomial Representation & Addition Using Singly Linked Lists
 *
 * Representation:
 *   Each node stores (coeff, exp) in strictly decreasing order of exponent.
 *   Adding two polynomials mirrors merging two sorted lists in O(n + m).
 *
 * Time Complexity  : O(n + m)
 * Space Complexity : O(n + m) for the resultant polynomial list
 */

#include <stdio.h>
#include <stdlib.h>

typedef struct Term {
    int coeff;
    int exp;
    struct Term *next;
} Term;

Term *create_term(int coeff, int exp) {
    Term *node = (Term *)malloc(sizeof(Term));
    if (node == NULL) {
        printf("Memory allocation failed.\n");
        exit(1);
    }
    node->coeff = coeff;
    node->exp = exp;
    node->next = NULL;
    return node;
}

// Appends a non-zero term at the end of the polynomial list
void append_term(Term **poly, Term **tail, int coeff, int exp) {
    if (coeff == 0) return;

    Term *node = create_term(coeff, exp);
    if (*poly == NULL) {
        *poly = node;
        *tail = node;
    } else {
        (*tail)->next = node;
        *tail = node;
    }
}

// Adds two polynomials sorted in descending order of exponents
Term *add_polynomials(const Term *p1, const Term *p2) {
    Term *result = NULL;
    Term *tail = NULL;

    while (p1 != NULL && p2 != NULL) {
        if (p1->exp > p2->exp) {
            append_term(&result, &tail, p1->coeff, p1->exp);
            p1 = p1->next;
        } else if (p2->exp > p1->exp) {
            append_term(&result, &tail, p2->coeff, p2->exp);
            p2 = p2->next;
        } else {
            // Equal exponents: add coefficients (skips if sum is 0)
            append_term(&result, &tail, p1->coeff + p2->coeff, p1->exp);
            p1 = p1->next;
            p2 = p2->next;
        }
    }

    while (p1 != NULL) {
        append_term(&result, &tail, p1->coeff, p1->exp);
        p1 = p1->next;
    }
    while (p2 != NULL) {
        append_term(&result, &tail, p2->coeff, p2->exp);
        p2 = p2->next;
    }

    return result;
}

void print_polynomial(const char *label, const Term *poly) {
    printf("%s", label);
    if (poly == NULL) {
        printf("0\n");
        return;
    }

    bool first = true;
    while (poly != NULL) {
        if (!first && poly->coeff > 0) printf(" + ");
        if (poly->coeff < 0) printf(first ? "-" : " - ");

        int abs_coeff = poly->coeff < 0 ? -poly->coeff : poly->coeff;
        if (poly->exp == 0) {
            printf("%d", abs_coeff);
        } else if (poly->exp == 1) {
            printf("%dx", abs_coeff);
        } else {
            printf("%dx^%d", abs_coeff, poly->exp);
        }

        first = false;
        poly = poly->next;
    }
    printf("\n");
}

void free_polynomial(Term *poly) {
    while (poly != NULL) {
        Term *temp = poly;
        poly = poly->next;
        free(temp);
    }
}

int main(void) {
    Term *p1 = NULL, *t1 = NULL;
    Term *p2 = NULL, *t2 = NULL;

    // P1(x) = 5x^3 + 4x^2 + 2
    append_term(&p1, &t1, 5, 3);
    append_term(&p1, &t1, 4, 2);
    append_term(&p1, &t1, 2, 0);

    // P2(x) = 3x^3 - 4x^2 + 6x + 1
    append_term(&p2, &t2, 3, 3);
    append_term(&p2, &t2, -4, 2);
    append_term(&p2, &t2, 6, 1);
    append_term(&p2, &t2, 1, 0);

    print_polynomial("P1(x)        : ", p1);
    print_polynomial("P2(x)        : ", p2);

    Term *sum = add_polynomials(p1, p2);
    print_polynomial("P1(x)+P2(x)  : ", sum); // 8x^3 + 6x + 3

    free_polynomial(p1);
    free_polynomial(p2);
    free_polynomial(sum);
    return 0;
}
