
/* ==== FUN_00423fd1 @ 00423fd1 ==== 
 * signature: undefined __stdcall FUN_00423fd1(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 00423fd1-0042405f
 */

void FUN_00423fd1(uint param_1,int param_2,int param_3)

{
  ushort uVar1;
  ushort *puVar2;
  
  puVar2 = (ushort *)(param_3 + 0xc);
  uVar1 = *puVar2;
  *puVar2 = uVar1 | 0x40;
  *puVar2 = uVar1 & 0xfedf | 0x40;
  FUN_00426e9b(param_1,param_2);
  if (DAT_00527668 != (int *)0x0) {
    (**(code **)(*DAT_00527668 + 8))(DAT_00527668);
    DAT_00527668 = (int *)0x0;
  }
  if (DAT_00527674 != (int *)0x0) {
    (**(code **)(*DAT_00527674 + 8))(DAT_00527674);
    DAT_00527674 = (int *)0x0;
  }
  if (DAT_00527670 != (uint *)0x0) {
    FUN_00503904(DAT_00527670);
    FUN_00502f5f(DAT_00527670);
    DAT_00527670 = (uint *)0x0;
  }
  DAT_0052766c = 0;
  return;
}


