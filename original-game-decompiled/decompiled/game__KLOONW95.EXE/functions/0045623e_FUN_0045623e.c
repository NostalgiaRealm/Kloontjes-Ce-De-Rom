
/* ==== FUN_0045623e @ 0045623e ==== 
 * signature: undefined4 __stdcall FUN_0045623e(int * param_1, undefined2 * param_2)
 * body: 0045623e-004562c0
 */

undefined4 FUN_0045623e(int *param_1,undefined2 *param_2)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined1 local_248 [316];
  byte local_10c [264];
  
  if (*param_1 == 1) {
    FUN_004821a8((undefined4 *)param_1[1],local_10c);
    FUN_00470736((int)local_248,local_10c);
    uVar3 = FUN_00455f54((int)local_248);
    sVar1 = (short)uVar3;
    if (sVar1 == 0x49) {
      uVar4 = 0;
    }
    else if (sVar1 == 0x5e) {
      uVar4 = 0xffff;
    }
    else if (sVar1 == 0xac) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
    *param_2 = uVar4;
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00455817(0x800407dc,param_1);
  }
  return uVar2;
}


