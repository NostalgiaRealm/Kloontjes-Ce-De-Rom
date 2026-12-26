
/* ==== FUN_10005f00 @ 10005f00 ==== 
 * signature: uint __stdcall FUN_10005f00(undefined4 param_1, int * param_2)
 * body: 10005f00-10005f55
 */

uint FUN_10005f00(undefined4 param_1,int *param_2)

{
  uint uVar1;
  undefined1 *puStack_110;
  undefined4 uStack_10c;
  undefined1 local_104 [252];
  int iStack_8;
  
  puStack_110 = local_104;
  if (param_2 == (int *)0x0) {
    uVar1 = 0x80040001;
  }
  else {
    uStack_10c = 0x104;
    uVar1 = (**(code **)(*param_2 + 0x14))(param_2);
    if ((uVar1 == 0) &&
       (uVar1 = FUN_10007f60((byte *)(*(int *)(iStack_8 + 4) + 0x18),(byte *)&puStack_110),
       uVar1 == 0)) {
      return 0;
    }
  }
  return uVar1;
}


