
/* ==== FUN_15f0_917a @ 15f0:917a ==== 
 * signature: uint __stdcall16far FUN_15f0_917a(undefined2 * param_1, undefined4 * param_2)
 * body: 15f0:917a-15f0:91e2
 */

uint __stdcall16far FUN_15f0_917a(undefined2 *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined2 uVar3;
  byte local_212 [262];
  byte local_10c [262];
  undefined4 local_6;
  
  uVar1 = FUN_15e8_b454(&local_6,unaff_SS,param_2);
  if (uVar1 == 0) {
    uVar3 = (undefined2)((ulong)param_2 >> 0x10);
    uVar1 = FUN_15e8_b494(local_10c,unaff_SS,(undefined4 *)param_2,uVar3);
    if (uVar1 == 0) {
      uVar1 = FUN_15e8_b494(local_212,unaff_SS,(undefined4 *)param_2,uVar3);
      if (uVar1 == 0) {
        lVar2 = FUN_1538_0296((int)local_6,(int)((ulong)local_6 >> 0x10),
                              (byte *)CONCAT22(unaff_SS,local_212),
                              (byte *)CONCAT22(unaff_SS,local_10c));
        *param_1 = (int)lVar2;
        ((undefined2 *)param_1)[1] = (int)((ulong)lVar2 >> 0x10);
      }
    }
  }
  return uVar1;
}


