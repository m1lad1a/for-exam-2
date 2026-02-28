int a = 20;
int b = 4;
int result;

asm(
    "mov %1, %%eax;"
    "cdq;"
    "idiv %2;"
    "mov %%eax, %0;"
    : "=r"(result)
    : "r"(a), "r"(b)
    : "%eax", "%edx"
);
