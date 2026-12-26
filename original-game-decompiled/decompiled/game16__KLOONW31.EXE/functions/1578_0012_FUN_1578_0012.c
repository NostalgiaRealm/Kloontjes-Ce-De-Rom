
/* ==== FUN_1578_0012 @ 1578:0012 ==== 
 * signature: undefined2 __stdcall16far FUN_1578_0012(int param_1, uint param_2, uint param_3, uint param_4, int param_5, byte * param_6, byte param_7)
 * body: 1578:0012-1578:021f
 */

undefined2 __stdcall16far
FUN_1578_0012(int param_1,uint param_2,uint param_3,uint param_4,int param_5,byte *param_6,
             byte param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  uint local_12;
  int local_10;
  int local_c;
  
  uVar1 = param_2 & 1;
  uVar2 = param_4 & 1;
  uVar4 = param_2;
  if (uVar1 != 0) {
    uVar4 = param_2 + 1;
  }
  if (uVar2 != 0) {
    param_4 = param_4 - 1;
  }
  iVar3 = (int)(param_4 - uVar4) / 2;
  uVar4 = (param_1 + 1U >> 1) + 3;
  local_12 = uVar4 & 0xfffc;
  lVar5 = FUN_1008_01d2(param_3,(int)param_3 >> 0xf,local_12,(int)uVar4 >> 0xf);
  param_6 = (byte *)CONCAT22(param_6._2_2_,
                             (byte *)param_6 + (int)(lVar5 + (ulong)(uint)((int)param_2 / 2)));
  if (uVar1 != 0) {
    local_12 = local_12 - 1;
  }
  if (0 < (int)local_12) {
    for (local_10 = 0; local_10 < (int)(param_5 - param_3); local_10 = local_10 + 1) {
      if (uVar1 != 0) {
        *param_6 = *param_6 & 0xf0 | param_7 & 0xf;
        param_6 = (byte *)CONCAT22(param_6._2_2_,(byte *)param_6 + 1);
      }
      local_c = 0;
      while( true ) {
        if (iVar3 <= local_c) break;
        ((byte *)param_6)[local_c] = param_7 & 0xf | param_7 << 4;
        local_c = local_c + 1;
      }
      if (uVar2 != 0) {
        ((byte *)param_6)[iVar3] = ((byte *)param_6)[iVar3] & 0xf | param_7 << 4;
      }
      param_6 = (byte *)CONCAT22(param_6._2_2_,(byte *)param_6 + local_12);
    }
  }
  return 1;
}


