
/* ==== FUN_13a8_02ce @ 13a8:02ce ==== 
 * signature: undefined1 __stdcall16far FUN_13a8_02ce(undefined2 param_1, undefined2 param_2, int param_3, int param_4, undefined2 param_5)
 * body: 13a8:02ce-13a8:0318;13a8:031a-13a8:0364;13a8:0366-13a8:0385
 */

undefined1 __stdcall16far
FUN_13a8_02ce(undefined2 param_1,undefined2 param_2,int param_3,int param_4,undefined2 param_5)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 unaff_SS;
  int local_e [4];
  undefined4 *local_6;
  int local_4;
  
  if (*(char *)(param_4 + param_3 * 0x14 + 0x552d) == '\n') {
    iVar3 = param_4 + param_3 * 0x14;
    puVar4 = (undefined4 *)*(undefined2 *)(iVar3 + 0x5522);
    iVar3 = *(int *)(iVar3 + 0x5524);
    local_6 = puVar4;
  }
  else {
    iVar3 = 0;
    puVar4 = (undefined4 *)0x0;
  }
  if ((iVar3 != 0 || puVar4 != (undefined4 *)0x0) && (*(char *)((int)*puVar4 + 10) != '\0')) {
    local_4 = iVar3;
    iVar2 = FUN_1010_0052(*(undefined4 *)((int)*puVar4 + 2));
    FUN_13a8_08f6((int *)CONCAT22(unaff_SS,local_e),
                  (int *)CONCAT22(param_5,(int *)(param_3 * 8 + param_4 + 0x1b48)),
                  CONCAT22(iVar3,iVar2));
    if (*(int *)*puVar4 != 0) {
      return 0;
    }
    uVar1 = FUN_1440_0a60();
    return uVar1;
  }
  return 0;
}


