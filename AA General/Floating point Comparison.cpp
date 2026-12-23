// Compare Two floating point variables

// C++
const ld EPS = 1e-9;

// Absolute epsilon comparisons
bool equal(ld a, ld b) {
    return abs(a - b) <= EPS;
}

bool notequal(ld a, ld b) {
    return !equal(a, b);
}

bool lessthan(ld a, ld b) {
    return b - a > EPS;
}

bool greaterthan(ld a, ld b) {
    return a - b > EPS;
}

bool lessthanequalto(ld a, ld b) {
    return !greaterthan(a, b);
}

bool greaterthanequalto(ld a, ld b) {
    return !lessthan(a, b);
}


// Java
static final double EPS = 1e-9;

// Absolute epsilon comparisons
static boolean equal(double a, double b) {
    return Math.abs(a - b) <= EPS;
}

static boolean notequal(double a, double b) {
    return !equal(a, b);
}

static boolean lessthan(double a, double b) {
    return b - a > EPS;
}

static boolean greaterthan(double a, double b) {
    return a - b > EPS;
}

static boolean lessthanequalto(double a, double b) {
    return !greaterthan(a, b);
}

static boolean greaterthanequalto(double a, double b) {
    return !lessthan(a, b);
}
