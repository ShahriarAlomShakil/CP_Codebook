/*
 * =====================================
 * NUMBER THEORY FORMULAS
 * =====================================
 *
 * 1. GCD and LCM Properties
 * gcd(a, b) * lcm(a, b) = a * b
 * gcd(a, b, c) = gcd(gcd(a, b), c)
 * lcm(a, b, c) = lcm(lcm(a, b), c)
 * gcd(a, 0) = a
 * gcd(a, b) = gcd(b, a % b)
 *
 * 2. Modular Arithmetic
 * (a - b) % m = ((a % m) - (b % m) + m) % m
 * (a / b) % m = (a * b^(-1)) % m
 * a^(-1) ≡ a^(m-2) (mod m) if m is prime (Fermat's Little Theorem)
 * (a^b) % m: Use fast exponentiation
 *
 * 3. Euler's Totient Function φ(n)
 * φ(n) = count of integers ≤ n that are coprime to n
 * φ(n) = n * ∏(1 - 1/p) for all prime factors p of n
 * φ(p^k) = p^k - p^(k-1) = p^(k-1) * (p-1)
 * φ(ab) = φ(a) * φ(b) if gcd(a,b) = 1
 * φ(p) = p - 1 if p is prime
 * Sum of φ(d) for all divisors d of n equals n
 *
 * 4. Chinese Remainder Theorem
 * System: x ≡ a1 (mod m1), x ≡ a2 (mod m2), ..., x ≡ an (mod mn)
 * Solution exists and is unique modulo M = m1*m2*...*mn if gcd(mi, mj) = 1 for all i ≠ j
 * x = (a1*M1*y1 + a2*M2*y2 + ... + an*Mn*yn) % M
 * where Mi = M/mi and yi is modular inverse of Mi modulo mi
 *
 * 5. Wilson's Theorem
 * (p-1)! ≡ -1 (mod p) if and only if p is prime
 *
 * 6. Fermat's Little Theorem
 * a^p ≡ a (mod p) if p is prime
 * a^(p-1) ≡ 1 (mod p) if p is prime and gcd(a,p) = 1
 * Useful for finding modular inverse: a^(-1) ≡ a^(p-2) (mod p)
 *
 * 7. Euler's Theorem
 * a^φ(n) ≡ 1 (mod n) if gcd(a,n) = 1
 * Generalization of Fermat's Little Theorem
 *
 * 8. Quadratic Residues
 * a is quadratic residue modulo p if x² ≡ a (mod p) has solution
 * Legendre Symbol: (a/p) = a^((p-1)/2) (mod p) for odd prime p
 *
 * ========================================
 * COMBINATORICS FORMULAS
 * ========================================
 *
 * 1. Basic Counting Formulas
 * Permutations: P(n,r) = n! / (n-r)!
 * Combinations: C(n,r) = n! / (r! * (n-r)!)
 * Pascal's Identity: C(n,r) = C(n-1,r-1) + C(n-1,r)
 * Symmetry: C(n,r) = C(n,n-r)
 *
 * 2. Advanced Combinatorics
 * Stars and Bars: Distribute n identical objects into k distinct boxes = C(n+k-1, k-1)
 * Circular Permutations: (n-1)! ways to arrange n objects in circle
 * Permutations with repetition: n! / (n1! * n2! * ... * nk!)
 * Multinomial Coefficient: C(n; k1,k2,...,km) = n! / (k1! * k2! * ... * km!)
 *
 * 3. Inclusion-Exclusion Principle
 * |A1 ∪ A2 ∪ ... ∪ An| = ∑|Ai| - ∑|Ai ∩ Aj| + ∑|Ai ∩ Aj ∩ Ak| - ... + (-1)^(n+1)|A1 ∩ A2 ∩ ... ∩ An|
 *
 * 4. Derangements (Permutations with no fixed points)
 * D(n) = n! * ∑(k=0 to n) (-1)^k / k!
 * D(n) = (n-1) * (D(n-1) + D(n-2))
 * D(0) = 1, D(1) = 0, D(2) = 1, D(3) = 2, D(4) = 9
 * D(n) ≈ n!/e for large n
 *
 * 5. Catalan Numbers
 * C(n) = (1/(n+1)) * C(2n,n) = C(2n,n) - C(2n,n+1)
 * C(n) = ∑(i=0 to n-1) C(i) * C(n-1-i)
 * C(0) = 1, C(1) = 1, C(2) = 2, C(3) = 5, C(4) = 14
 * Applications: Valid parentheses sequences, Binary search trees, Dyck paths
 * Mountain ranges, Non-crossing partitions
 *
 * 6. Stirling Numbers
 * First Kind S(n,k): unsigned = number of permutations of n elements with k cycles
 * Second Kind S(n,k): number of ways to partition n objects into k non-empty subsets
 * S(n,k) = k*S(n-1,k) + S(n-1,k-1)
 * Bell Numbers: B(n) = ∑(k=0 to n) S(n,k) = total partitions of n objects
 *
 * 7. Fibonacci and Lucas Numbers
 * F(n) = F(n-1) + F(n-2), F(0) = 0, F(1) = 1
 * L(n) = L(n-1) + L(n-2), L(0) = 2, L(1) = 1
 * gcd(F(m), F(n)) = F(gcd(m, n))
 *
 * ====================================
 * PROBABILITY FORMULAS
 * ====================================
 *
 * 1. Basic Probability Rules
 * P(A ∪ B) = P(A) + P(B) - P(A ∩ B)
 * P(A ∩ B) = P(A | B) * P(B) = P(B | A) * P(A)
 * P(A | B) = P(A ∩ B) / P(B)  [Conditional Probability]
 * P(A') = 1 - P(A)  [Complement Rule]
 * Bayes' Theorem: P(A | B) = P(B | A) * P(A) / P(B)
 *
 * 2. Independent Events
 * P(A ∩ B) = P(A) * P(B) if A and B are independent
 * P(A | B) = P(A) if A and B are independent
 *
 * 3. Expected Value and Variance
 * E[X + Y] = E[X] + E[Y]
 * E[aX + b] = a * E[X] + b
 * E[XY] = E[X] * E[Y] if X and Y are independent
 * Var(X) = E[X²] - (E[X])²
 * Var(aX + b) = a² * Var(X)
 * Var(X + Y) = Var(X) + Var(Y) if X and Y are independent
 *
 * 5. Useful Probability Results
 * Birthday Paradox: P(collision in n people) = 1 - 365!/((365-n)!*365^n)
 *
 * ======================================
 * GEOMETRIC FORMULAS
 * ======================================
 *
 * 2. Triangle Formulas
 * Area using coordinates: Area = |x1(y2-y3) + x2(y3-y1) + x3(y1-y2)| / 2
 * Heron's Formula: Area = √[s(s-a)(s-b)(s-c)] where s = (a+b+c)/2
 * Area using base and height: Area = (1/2) * base * height
 * Law of Cosines: c² = a² + b² - 2ab*cos(C)
 * Law of Sines: a/sin(A) = b/sin(B) = c/sin(C)
 *
 * 3. Circle Formulas
 * Arc length: s = θ * r (θ in radians)
 * Sector area: A = (θ/2) * r² = (s * r)/2
 * Chord length: c = 2r * sin(θ/2)
 * Equation: (x-h)² + (y-k)² = r² [center (h,k), radius r]
 *
 * 4. Polygon Formulas
 * Regular polygon with n sides and side length s:
 * Interior angle: (n-2) * 180° / n
 * Exterior angle: 360° / n
 * Perimeter: P = n * s
 * Area: A = (n * s²) / (4 * tan(π/n))
 * Apothem: a = s / (2 * tan(π/n))
 *
 * 5. Area Formulas
 * Rectangle: A = length * width
 * Square: A = side²
 * Parallelogram: A = base * height
 * Trapezoid: A = (b1 + b2) * h / 2
 * Rhombus: A = (d1 * d2) / 2 [d1, d2 are diagonals]
 * Shoelace Formula: A = |∑(xi * yi+1 - xi+1 * yi)| / 2
 *
 * 6. Volume and Surface Area (3D)
 * Cube: V = s³, SA = 6s²
 * Rectangular Prism: V = lwh, SA = 2(lw + lh + wh)
 * Sphere: V = (4/3)πr³, SA = 4πr²
 * Cylinder: V = πr²h, SA = 2πr² + 2πrh
 * Cone: V = (1/3)πr²h, SA = πr² + πr√(r² + h²)
 * Pyramid: V = (1/3) * base_area * height, SA = base_area + lateral_area
 * Square Pyramid: V = (1/3) * a² * h, SA = a² + 2a√((a/2)² + h²)
 *
 * 7. Coordinate Geometry
 * Distance from point to line ax + by + c = 0: d = |ax0 + by0 + c| / √(a² + b²)
 * Angle between two lines: tan(θ) = |(m1 - m2) / (1 + m1*m2)|
 * Area of polygon with vertices: A = (1/2)|∑(xi(yi+1 - yi-1))|
 *
 * 8. Pick's Theorem
 * For polygon with vertices on lattice points:
 * Area = Interior_points + Boundary_points/2 - 1
 *
 * 9. Cross Product and Dot Product (2D)
 * Cross product: a × b = ax*by - ay*bx (gives area of parallelogram)
 * Dot product: a · b = ax*bx + ay*by = |a||b|cos(θ)
 * Angle between vectors: cos(θ) = (a · b) / (|a| * |b|)
 *
 * ==========================================
 * BITWISE FORMULAS AND OPERATIONS
 * ==========================================
 *
 * 1. Basic Bit Operations
 * Set bit i: n |= (1 << i)
 * Clear bit i: n &= ~(1 << i)
 * Toggle bit i: n ^= (1 << i)
 * Check if bit i is set: (n >> i) & 1 or (n & (1 << i)) != 0
 * Isolate rightmost set bit: n & (-n)
 * Turn off rightmost set bit: n & (n - 1)
 * Isolate rightmost unset bit: ~n & (n + 1)
 *
 * 2. Bit Counting and Properties
 * Count set bits: __builtin_popcount(n) for 32-bit, __builtin_popcountll(n) for 64-bit
 * Check if power of 2: (n > 0) && ((n & (n - 1)) == 0)
 * Next power of 2: 1 << (32 - __builtin_clz(n - 1))
 * Check if n is even: (n & 1) == 0
 * Check if n is odd: (n & 1) == 1
 *
 * 3. XOR Properties
 * a ⊕ a = 0 (self-cancellation)
 * a ⊕ 0 = a (identity)
 * a ⊕ b = b ⊕ a (commutative)
 * (a ⊕ b) ⊕ c = a ⊕ (b ⊕ c) (associative)
 * If a ⊕ b = c, then a ⊕ c = b and b ⊕ c = a
 * XOR of range [0, n]: depends on n % 4
 * n % 4 == 1: result = 1
 * n % 4 == 2: result = n + 1
 * n % 4 == 3: result = 0
 * n % 4 == 0: result = n
 *
 * 4. Fast Arithmetic with Bits
 * Multiply by 2^k: n << k
 * Divide by 2^k: n >> k (for positive numbers)
 * Modulo by 2^k: n & ((1 << k) - 1)
 * Check if divisible by 2^k: (n & ((1 << k) - 1)) == 0
 * Absolute value: (n ^ (n >> 31)) - (n >> 31)
 * Maximum of two numbers: a ^ ((a ^ b) & -(a < b))
 * Minimum of two numbers: b ^ ((a ^ b) & -(a < b))
 *
 * 5. Subset Operations
 * Iterate through all subsets of mask:
 * for(int subset = mask; ; subset = (subset - 1) & mask) {
 *     // process subset
 *     if(subset == 0) break;
 * }
 * Number of subsets with k bits set: C(n, k)
 * Iterate through all subsets with exactly k bits set
 *
 * 6. Gray Code
 * nth Gray code: n ^ (n >> 1)
 * Inverse Gray code: g ^ (g >> 1) ^ (g >> 2) ^ ...
 *
 * 7. Bit Manipulation Tricks
 * Swap two numbers: a ^= b; b ^= a; a ^= b;
 * Find missing number in array [1..n]: XOR all numbers with XOR of [1..n]
 * Two unique numbers in array where others appear twice: XOR all, then separate by any set bit
 * Reverse bits: use bit reversal table or loop
 * Check if two numbers have opposite signs: (a ^ b) < 0
 *
 * ==========================================
 * SEQUENCES AND SERIES FORMULAS
 * ==========================================
 *
 * 1. Arithmetic Progression (AP)
 * nth term: an = a + (n-1)d
 * Sum of first n terms: Sn = n/2 * (2a + (n-1)d) = n/2 * (first + last)
 * Sum = n/2 * (a1 + an)
 *
 * 2. Geometric Progression (GP)
 * nth term: an = a * r^(n-1)
 * Sum of first n terms: Sn = a * (r^n - 1) / (r - 1) for r ≠ 1
 * Sum = n * a for r = 1
 * Infinite GP sum: S∞ = a / (1 - r) for |r| < 1
 *
 * 3. Harmonic Progression (HP)
 * If a, b, c are in HP, then 1/a, 1/b, 1/c are in AP
 * nth term: 1/an = 1/a + (n-1)d
 *
 * 4. Sum of Powers
 * Sum of first n natural numbers: 1 + 2 + ... + n = n(n+1)/2
 * Sum of squares: 1² + 2² + ... + n² = n(n+1)(2n+1)/6
 * Sum of cubes: 1³ + 2³ + ... + n³ = [n(n+1)/2]²
 * Sum of fourth powers: 1⁴ + 2⁴ + ... + n⁴ = n(n+1)(2n+1)(3n²+3n-1)/30
 *
 * 5. Fibonacci Sequence
 * F(n) = F(n-1) + F(n-2), F(0) = 0, F(1) = 1
 * Closed form: F(n) = (φⁿ - ψⁿ) / √5
 * where φ = (1+√5)/2 ≈ 1.618 (Golden Ratio), ψ = (1-√5)/2
 * Properties:
 * F(m+n) = F(m)*F(n+1) + F(m-1)*F(n)
 * F(2n) = F(n) * (2*F(n+1) - F(n))
 * gcd(F(m), F(n)) = F(gcd(m, n))
 * F(n) = C(n,0) + C(n-1,1) + C(n-2,2) + ...
 *
 * 6. Lucas Numbers
 * L(n) = L(n-1) + L(n-2), L(0) = 2, L(1) = 1
 * L(n) = φⁿ + ψⁿ
 * Relation with Fibonacci: L(n) = F(n-1) + F(n+1)
 *
 * 8. Factorial and Related
 * n! = n * (n-1) * ... * 2 * 1
 * Double factorial: n!! = n * (n-2) * (n-4) * ...
 *
 * 9. Other Important Sequences
 * Pentagonal Numbers: P(n) = n(3n-1)/2
 * Hexagonal Numbers: H(n) = n(2n-1)
 * Triangular Numbers: T(n) = n(n+1)/2
 * Square Pyramidal Numbers: SP(n) = n(n+1)(2n+1)/6
 * Tetrahedral Numbers: Tet(n) = n(n+1)(n+2)/6
 *
 * ========================================
 * MATRIX FORMULAS AND PROPERTIES
 * ========================================
 *
 * 1. Matrix Operations
 * Addition: (A + B)ij = Aij + Bij
 * Multiplication: (AB)ij = Σk Aik * Bkj
 * Properties: (AB)C = A(BC), A(B + C) = AB + AC, (A + B)C = AC + BC
 * Identity: AI = IA = A
 * Transpose: (AT)ij = Aji, (AB)T = BTAT
 *
 * 2. Matrix Exponentiation
 * Useful for linear recurrences: F(n) = aF(n-1) + bF(n-2)
 * Matrix form: [F(n), F(n-1)] = [F(1), F(0)] * [[a,b],[1,0]]^(n-1)
 * Computing A^n in O(log n) using binary exponentiation
 *
 * 3. Determinant (2x2 and 3x3)
 * 2x2: det(A) = ad - bc for matrix [[a,b],[c,d]]
 * 3x3: det(A) = a(ei-fh) - b(di-fg) + c(dh-eg)
 * Properties: det(AB) = det(A) * det(B), det(AT) = det(A)
 *
 * 4. Inverse Matrix
 * A^(-1) exists if det(A) ≠ 0
 * 2x2 inverse: A^(-1) = (1/det(A)) * [[d,-b],[-c,a]]
 * Properties: (AB)^(-1) = B^(-1)A^(-1), (A^(-1))T = (AT)^(-1)
 * ===========================================
 * ALGORITHMIC COMPLEXITY AND USEFUL APPROXIMATIONS
 * ===========================================
 *
 * 3. Time Complexity Guidelines
 * n ≤ 10: O(n!) is acceptable
 * n ≤ 20: O(2ⁿ) is acceptable  
 * n ≤ 500: O(n³) is acceptable
 * n ≤ 5000: O(n²) is acceptable
 * n ≤ 10⁶: O(n log n) is acceptable
 * n ≤ 10⁸: O(n) is acceptable
 *
 * ==========================================
 * DIVISIBILITY AND MODULAR ARITHMETIC RULES
 * ==========================================
 *
 * 1. Divisibility Rules
 * Divisible by 2: last digit is even
 * Divisible by 3: sum of digits divisible by 3
 * Divisible by 4: last two digits divisible by 4
 * Divisible by 5: last digit is 0 or 5
 * Divisible by 6: divisible by both 2 and 3
 * Divisible by 8: last three digits divisible by 8
 * Divisible by 9: sum of digits divisible by 9
 * Divisible by 11: alternating sum of digits divisible by 11
 *
 * 2. Useful Modular Facts
 * (-a) mod m = (m - (a mod m)) mod m
 * (a - b) mod m = ((a mod m) - (b mod m) + m) mod m
 * a ≡ b (mod m) ⟺ m | (a - b)
 * If gcd(a,m) = 1, then a has multiplicative inverse modulo m
 *
 * ==========================================
 * CONTEST-SPECIFIC PATTERNS AND FORMULAS
 * ==========================================
 *
 * 1. Common Contest Formulas
 * Sum of divisors: if n = p₁^a₁ * p₂^a₂ * ... * pₖ^aₖ
 * σ(n) = ∏ᵢ (pᵢ^(aᵢ+1) - 1)/(pᵢ - 1)
 * Number of divisors: d(n) = ∏ᵢ (aᵢ + 1)
 * Möbius function: μ(n) = 0 if n has squared prime factor, (-1)ᵏ otherwise
 * Euler's theorem: ∑d|n φ(d) = n
 *
 * 3. Inclusion-Exclusion for Derangements
 * Number of permutations with at least one fixed point:
 * n! - D(n) where D(n) is number of derangements
 *
 * 4. Fast Exponentiation Pattern
 * a^n mod m can be computed in O(log n)
 * Useful for: modular inverse, matrix exponentiation, recurrence relations
 */

// Mathematical Formulas for Competitive Programming
// Essential formulas and C++ functions for contests

// ======================================
// C++ MATHEMATICAL FUNCTIONS AND CONSTANTS
// ======================================

// 1. Getting PI Value in C++
// const double PI = acos(-1.0);    // Most accurate method


// 2. Trigonometric Functions
// sin(x)     - sine of x (x in radians)
// asin(x)    - arcsine (sin^-1), returns value in [-π/2, π/2]

// 4. Exponential and Logarithmic Functions
// exp(x)     - e^x
// exp2(x)    - 2^x (C++11)
// log(x)     - natural logarithm (ln x)
// log10(x)   - base-10 logarithm
// log2(x)    - base-2 logarithm (C++11)
// pow(x, y)  - x^y
// sqrt(x)    - square root of x
// cbrt(x)    - cube root of x (C++11)

// 5. Rounding and Absolute Value Functions
// abs(x)     - absolute value (for integers)
// fabs(x)    - absolute value (for floating point)
// ceil(x)    - ceiling function (smallest integer ≥ x)
// floor(x)   - floor function (largest integer ≤ x)
// round(x)   - round to nearest integer
// trunc(x)   - truncate towards zero

// 6. Other Useful Math Functions
// fmod(x, y) - floating point remainder of x/y
// fmax(x, y) - maximum of x and y
// fmin(x, y) - minimum of x and y
// hypot(x, y)- √(x² + y²) without overflow
// remainder(x, y) - IEEE remainder

// 7. Degree/Radian Conversion
// To convert degrees to radians: radians = degrees * PI / 180.0
// To convert radians to degrees: degrees = radians * 180.0 / PI

// 8. Common Usage Examples in CP:
// double angle_rad = 45.0 * PI / 180.0;  // Convert 45° to radians
// double sin_45 = sin(angle_rad);         // sin(45°) = √2/2
// double distance = hypot(x2-x1, y2-y1);  // Euclidean distance
// int rounded = (int)round(3.7);          // rounded = 4
