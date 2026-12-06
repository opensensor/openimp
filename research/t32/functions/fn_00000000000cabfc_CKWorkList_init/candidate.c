register void *t9_r __asm__("$t9");

#define CALL_T9() __asm__ volatile("jalr %0" : : "r"(t9_r) : "memory", "$1", "$2", "$3", "$4", "$5", "$6", "$7")

int CKWorkList_init(void *list)
{
    int result;

    __asm__ volatile("lw $25, -31816($28)" : : : "memory");
    CALL_T9();
    __asm__ volatile("lw $25, -31816($28)" : : : "memory");
    __asm__ volatile("addiu $4, %0, 208" : : "r"(list));
    CALL_T9();
    __asm__ volatile("lw $25, -31816($28)" : : : "memory");
    __asm__ volatile("addiu $4, %0, 416" : : "r"(list));
    CALL_T9();
    __asm__ volatile("lw $25, -30328($28)" : : : "memory");
    __asm__ volatile("addiu $4, %0, 624" : : "r"(list));
    __asm__ volatile("move $5, $0");
    CALL_T9();
    __asm__ volatile("lw $25, -27200($28)" : : : "memory");
    __asm__ volatile("addiu $4, %0, 648" : : "r"(list));
    __asm__ volatile("move $5, $0");
    CALL_T9();
    __asm__ volatile("move %0, $2" : "=r"(result));
    *(int *)((char *)list + 696) = 0;
    return result;
}
