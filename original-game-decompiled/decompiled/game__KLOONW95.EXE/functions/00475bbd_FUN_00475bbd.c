
/* ==== FUN_00475bbd @ 00475bbd ==== 
 * signature: uint __stdcall FUN_00475bbd(uint param_1, uint * param_2)
 * body: 00475bbd-00475c2d
 */

uint FUN_00475bbd(uint param_1,uint *param_2)

{
  short sVar1;
  undefined2 extraout_var;
  uint uVar2;
  undefined1 local_144 [316];
  int local_8;
  
  FUN_004706df((int)local_144,param_2);
  sVar1 = FUN_0046f495((int)local_144,-1,param_1 | 0xa8,0,0,&local_8);
  uVar2 = CONCAT22(extraout_var,sVar1);
  if (local_8 == 0) {
    if ((param_1 & 0x40) == 0) {
      uVar2 = FUN_004816f0(0);
    }
    uVar2 = uVar2 & 0xffffff00;
  }
  else {
    DAT_005349fe = 2;
    DAT_00534a28 = local_8;
    DAT_00534a2c = 0;
    DAT_00534a30 = 0;
    uVar2 = 1;
  }
  return uVar2;
}


