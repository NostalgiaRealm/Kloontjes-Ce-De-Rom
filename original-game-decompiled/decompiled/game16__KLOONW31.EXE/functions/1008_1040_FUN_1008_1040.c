
/* ==== FUN_1008_1040 @ 1008:1040 ==== 
 * signature: uint * __cdecl16far FUN_1008_1040(int param_1, uint * param_2, uint param_3, uint param_4)
 * body: 1008:1040-1008:10de;1008:10e2-1008:1167
 */

uint * __cdecl16far FUN_1008_1040(int param_1,uint *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int unaff_BP;
  undefined2 unaff_SS;
  uint *local_130;
  uint uVar4;
  undefined2 local_12c [4];
  undefined2 local_124 [6];
  int local_118;
  undefined1 local_116;
  undefined1 local_115;
  char local_110;
  char *local_10e;
  char local_108 [260];
  uint *local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = (uint *)&UINT_1628_1628;
  _local_130 = (char *)CONCAT22(unaff_SS,local_108);
  if (param_1 == 0) {
    param_1 = FUN_1008_3fb6();
  }
  *_local_130 = (char)param_1 + '@';
  local_108[1] = 0x3a;
  local_10e = local_108 + 3;
  local_108[2] = 0x5c;
  local_115 = 0x47;
  local_110 = (char)param_1;
  FUN_1008_3efc((undefined1 *)CONCAT22(unaff_SS,&local_116),
                (undefined2 *)CONCAT22(unaff_SS,local_124),
                (undefined2 *)CONCAT22(unaff_SS,local_12c));
  if (local_118 == 0) {
    uVar1 = FUN_1008_402a((char *)CONCAT22(unaff_SS,local_108));
    uVar1 = uVar1 + 1;
    local_130 = param_2;
    uVar3 = param_3 | (uint)param_2;
    uVar4 = param_3;
    if (uVar3 == 0) {
      if ((int)param_4 < (int)uVar1) {
        param_4 = uVar1;
      }
      local_130 = FUN_1008_77db(param_4);
      uVar4 = uVar3;
      if (uVar3 == 0 && local_130 == (uint *)0x0) {
        DAT_1628_121a = 0xc;
        return local_130;
      }
    }
    if ((int)uVar1 <= (int)param_4) {
      puVar2 = (uint *)FUN_1008_3f7a((char *)CONCAT22(uVar4,local_130),
                                     (char *)CONCAT22(unaff_SS,local_108));
      return puVar2;
    }
    DAT_1628_121a = 0x22;
  }
  else {
    DAT_1628_121a = 0xd;
    DAT_1628_122a = local_124[0];
  }
  return (uint *)0x0;
}


