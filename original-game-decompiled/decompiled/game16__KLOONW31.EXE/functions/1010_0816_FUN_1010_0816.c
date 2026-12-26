
/* ==== FUN_1010_0816 @ 1010:0816 ==== 
 * signature: undefined __stdcall16far FUN_1010_0816(int param_1, ulong * param_2, ulong * param_3, ulong * param_4)
 * body: 1010:0816-1010:08a2;1010:08a4-1010:092e;1010:0930-1010:0949
 */

void __stdcall16far FUN_1010_0816(int param_1,ulong *param_2,ulong *param_3,ulong *param_4)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_10 [4];
  int local_8;
  int local_6;
  int local_4;
  
  FUN_1010_0774(param_4);
  FUN_1010_0774(param_3);
  iVar1 = *(int *)((int)*param_4 + 10);
  local_6 = *(int *)((int)*param_3 + 10);
  iVar2 = *(int *)((int)*param_2 + 10);
  if (((param_1 == 1) && (DAT_1628_0f98 == iVar1)) && (local_6 == DAT_1628_0f98)) {
    FUN_1010_09b2((int *)((int)*param_2 + 2),(int)(*param_2 >> 0x10),(int *)((int)*param_3 + 2),
                  (int)(*param_3 >> 0x10),(int *)((int)*param_4 + 2),(int)(*param_4 >> 0x10));
    if (iVar2 != DAT_1628_0f98) {
      FUN_1010_0522(param_2);
      return;
    }
  }
  else {
    if ((DAT_1628_0f9a != iVar1) && (local_6 != DAT_1628_0f9a)) {
      if (DAT_1628_0f9a == iVar2) {
        iVar2 = FUN_1010_0522(param_2);
      }
      local_8 = iVar1;
      if (DAT_1628_0f98 == iVar1) {
        unaff_CS = 0x10f0;
        local_8 = FUN_10f0_0236(param_4);
      }
      if (local_6 == DAT_1628_0f98) {
        unaff_CS = 0x10f0;
        local_6 = FUN_10f0_0236(param_3);
      }
      local_4 = iVar2;
      if (DAT_1628_0f98 == iVar2) {
        unaff_CS = 0x10f0;
        local_4 = FUN_10f0_0236(param_2);
      }
      COMBINERGN(unaff_CS,param_1,local_6,local_8);
      FUN_1010_0600((undefined2 *)CONCAT22(unaff_SS,local_10),param_2);
      FUN_10f8_074c(param_2);
      return;
    }
    FUN_1350_0b54(param_1,param_2,param_3,param_4);
  }
  return;
}


