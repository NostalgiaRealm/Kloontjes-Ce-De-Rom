
/* ==== FUN_11e0_02c0 @ 11e0:02c0 ==== 
 * signature: uint __stdcall16far FUN_11e0_02c0(long param_1, int * param_2)
 * body: 11e0:02c0-11e0:030f
 */

uint __stdcall16far FUN_11e0_02c0(long param_1,int *param_2)

{
  uint uVar1;
  long lVar2;
  
  uVar1 = (uint)(param_2 == (int *)0x0);
  if (uVar1 == 0) {
    lVar2 = FUN_1608_e84e((ulong)(param_2 == (int *)0x0) << 0x10,param_1,param_1,(int *)param_2,
                          (int)((ulong)param_2 >> 0x10));
    if (lVar2 < 0) {
      uVar1 = (uint)lVar2;
    }
    if ((uVar1 == 0) && (*(int *)((int)*(undefined4 *)param_2 + 0x14) != 0)) {
      FUN_11e0_0310((undefined4 *)param_2);
    }
  }
  return uVar1;
}


