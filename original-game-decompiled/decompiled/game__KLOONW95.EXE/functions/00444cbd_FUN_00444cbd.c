
/* ==== FUN_00444cbd @ 00444cbd ==== 
 * signature: undefined4 __stdcall FUN_00444cbd(int param_1, byte * param_2, int param_3)
 * body: 00444cbd-00444d6f
 */

undefined4 FUN_00444cbd(int param_1,byte *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  byte local_10c [264];
  
  if (param_1 == 1) {
    uVar1 = FUN_0044ac44(s_Projector_00527f48,(char *)param_2,param_3);
  }
  else if (param_1 == 4) {
    FUN_004b9500(&DAT_00531922,local_10c,0x104);
    uVar1 = FUN_0044ac78(local_10c,param_2,param_3);
  }
  else if (param_1 == 5) {
    uVar1 = FUN_0044ac44(s_Director_005274d8,(char *)param_2,param_3);
  }
  else if (param_1 == 6) {
    iVar2 = FUN_004fb4da(&DAT_00531922,local_10c);
    if (iVar2 == 0) {
      uVar1 = 0x80040014;
      *param_2 = 0;
    }
    else {
      uVar1 = FUN_0044ac78(local_10c,param_2,param_3);
    }
  }
  else {
    uVar1 = 0x80040013;
  }
  return uVar1;
}


