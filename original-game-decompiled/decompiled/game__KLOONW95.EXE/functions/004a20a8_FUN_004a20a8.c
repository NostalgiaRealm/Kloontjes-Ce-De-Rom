
/* ==== FUN_004a20a8 @ 004a20a8 ==== 
 * signature: undefined1 __stdcall FUN_004a20a8(int param_1, int param_2)
 * body: 004a20a8-004a20d7
 */

undefined1 FUN_004a20a8(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  
  uVar3 = 0;
  if ((param_2 != 0) && (*(int *)(param_1 + 4) != 0)) {
    uVar1 = FUN_00503542(param_2);
    uVar2 = FUN_004a1fae(param_1,uVar1);
    if ((char)uVar2 != '\0') {
      uVar3 = 1;
    }
  }
  return uVar3;
}


