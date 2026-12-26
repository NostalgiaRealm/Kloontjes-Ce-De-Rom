
/* ==== FUN_15c0_2850 @ 15c0:2850 ==== 
 * signature: undefined2 __stdcall16far FUN_15c0_2850(int * param_1, undefined2 param_2, long * param_3, int * param_4, long param_5)
 * body: 15c0:2850-15c0:28ba
 */

uint __stdcall16far
FUN_15c0_2850(int *param_1,undefined2 param_2,long *param_3,int *param_4,long param_5)

{
  uint uVar1;
  uint uVar2;
  undefined2 unaff_SS;
  int *piVar3;
  byte local_108 [262];
  
  param_1[0] = 0;
  param_1[1] = 0;
  FUN_15c0_edb4(0x104,(byte *)CONCAT22(unaff_SS,local_108),param_5);
  piVar3 = FUN_11b8_1d08(0,param_3,(byte *)CONCAT22(unaff_SS,local_108));
  uVar1 = (uint)((ulong)piVar3 >> 0x10);
  *param_1 = (int)(int *)piVar3;
  param_1[1] = uVar1;
  uVar1 = uVar1 | *param_1;
  if (uVar1 == 0) {
    uVar2 = FUN_15c0_efdc(param_3,param_5,param_4);
    uVar1 = 0;
    if (uVar2 != 0) {
      return uVar2 & 0xff00;
    }
  }
  return CONCAT11((char)(uVar1 >> 8),1);
}


