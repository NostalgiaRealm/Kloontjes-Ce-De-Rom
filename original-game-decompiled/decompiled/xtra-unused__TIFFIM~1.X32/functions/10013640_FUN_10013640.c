
/* ==== FUN_10013640 @ 10013640 ==== 
 * signature: undefined4 __cdecl FUN_10013640(int param_1, undefined4 * param_2, uint param_3)
 * body: 10013640-100136c3
 */

undefined4 __cdecl FUN_10013640(int param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  
  do {
    do {
      if ((int)param_3 < 1) {
        return 1;
      }
      uVar1 = param_3;
      if (*(int *)(param_1 + 0x194) < (int)(param_3 + *(int *)(param_1 + 0x19c))) {
        uVar1 = *(int *)(param_1 + 0x194) - *(int *)(param_1 + 0x19c);
      }
      if (*(undefined4 **)(param_1 + 0x198) != param_2) {
        FUN_10009850(*(undefined4 **)(param_1 + 0x198),param_2,uVar1);
      }
      param_2 = (undefined4 *)((int)param_2 + uVar1);
      iVar2 = *(int *)(param_1 + 0x19c) + uVar1;
      param_3 = param_3 - uVar1;
      *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x198) + uVar1;
      *(int *)(param_1 + 0x19c) = iVar2;
    } while (iVar2 < *(int *)(param_1 + 0x194));
    iVar2 = FUN_10009710(param_1);
  } while (iVar2 != 0);
  return 0xffffffff;
}


