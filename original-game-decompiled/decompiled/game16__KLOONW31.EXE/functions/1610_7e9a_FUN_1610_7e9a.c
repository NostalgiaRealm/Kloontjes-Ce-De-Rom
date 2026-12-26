
/* ==== FUN_1610_7e9a @ 1610:7e9a ==== 
 * signature: undefined __stdcall16far FUN_1610_7e9a(int param_1, undefined2 param_2)
 * body: 1610:7e9a-1610:7ee2;1610:7ee4-1610:7eec
 */

void __stdcall16far FUN_1610_7e9a(int param_1,undefined2 param_2)

{
  long *plVar1;
  int iVar2;
  
  plVar1 = (long *)*(undefined2 *)(param_1 + 0x14);
  iVar2 = *(int *)(param_1 + 0x16);
  if (iVar2 != 0 || plVar1 != (long *)0x0) {
    if ('\x01' < *(char *)*plVar1) {
      return;
    }
    FUN_1058_0774((long *)CONCAT22(iVar2,plVar1));
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}


