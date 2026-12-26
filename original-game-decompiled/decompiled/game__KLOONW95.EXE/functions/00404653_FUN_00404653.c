
/* ==== FUN_00404653 @ 00404653 ==== 
 * signature: undefined __stdcall FUN_00404653(int * param_1, int param_2, undefined4 param_3)
 * body: 00404653-004046b3
 */

void FUN_00404653(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  ushort uVar2;
  
  puVar1 = *(undefined4 **)(param_2 + 4);
  uVar2 = FUN_004f7c52(*param_1,*puVar1);
  if ((0 < (short)uVar2) && (puVar1[4] == 0)) {
    *(ushort *)((int)puVar1 + 0xe) = uVar2;
    *(undefined4 *)((int)puVar1 + 10) = *(undefined4 *)((int)puVar1 + 6);
    puVar1[4] = param_1;
    puVar1[5] = param_3;
  }
  return;
}


