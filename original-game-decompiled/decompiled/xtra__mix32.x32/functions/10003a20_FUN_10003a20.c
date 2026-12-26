
/* ==== FUN_10003a20 @ 10003a20 ==== 
 * signature: int __stdcall FUN_10003a20(char * param_1)
 * body: 10003a20-10003a93
 */

/* WARNING: Removing unreachable block (ram,0x10003a80) */

int FUN_10003a20(char *param_1)

{
  int iVar1;
  int iVar2;
  char *in_stack_00000018;
  undefined4 *in_stack_0000001c;
  
  iVar1 = FUN_10003910((int *)*in_stack_0000001c,param_1,in_stack_00000018);
  if ((iVar1 != 0) ||
     (iVar1 = (*(code *)in_stack_0000001c[1])(0,in_stack_0000001c[2]), iVar2 = 0, iVar1 != 0)) {
    iVar2 = iVar1;
  }
  return iVar2;
}


