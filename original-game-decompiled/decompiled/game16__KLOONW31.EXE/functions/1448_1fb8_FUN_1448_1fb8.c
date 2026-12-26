
/* ==== FUN_1448_1fb8 @ 1448:1fb8 ==== 
 * signature: undefined4 __stdcall16far FUN_1448_1fb8(long param_1, long param_2, int * param_3, undefined2 param_4)
 * body: 1448:1fb8-1448:201c;1448:201e-1448:203d
 */

undefined4 __stdcall16far FUN_1448_1fb8(long param_1,long param_2,int *param_3,undefined2 param_4)

{
  long *plVar1;
  int iVar2;
  int unaff_SS;
  undefined4 uVar3;
  undefined1 local_4a [56];
  undefined4 local_12;
  long local_e;
  long local_a;
  int local_4;
  
  uVar3 = FUN_1450_125c((int)local_4a,unaff_SS,(int *)CONCAT22(param_4,param_3));
  local_4 = (int)((ulong)uVar3 >> 0x10);
  iVar2 = (int)uVar3;
  if (local_4 == 0 && iVar2 == 0) {
    if ((param_2 < 1) || (32000 < param_2)) {
      iVar2 = 0x7d8;
      local_4 = -0x7ffc;
    }
    else {
      plVar1 = FUN_1010_0000(&local_12,(undefined2)param_2,param_3[2]);
      local_e = *plVar1;
      local_a = local_e;
      uVar3 = FUN_1448_1eb2(0x8000,param_1,local_e);
      local_4 = (int)((ulong)uVar3 >> 0x10);
      iVar2 = (int)uVar3;
    }
  }
  FUN_1450_13aa((undefined1 *)CONCAT22(unaff_SS,local_4a));
  return CONCAT22(local_4,iVar2);
}


