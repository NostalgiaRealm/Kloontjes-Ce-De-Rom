
/* ==== FUN_1008_3972 @ 1008:3972 ==== 
 * signature: int __cdecl16far FUN_1008_3972(uint param_1, int param_2, uint param_3, int param_4, int param_5, int param_6)
 * body: 1008:3972-1008:3a6e
 */

int __cdecl16far
FUN_1008_3972(uint param_1,int param_2,uint param_3,int param_4,int param_5,int param_6)

{
  uint uVar1;
  int unaff_BP;
  uint uVar2;
  undefined2 unaff_SS;
  long lVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int local_1a;
  undefined1 local_16 [4];
  int local_12;
  int local_e;
  int local_c;
  int local_8;
  uint *local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = (uint *)&UINT_1628_1628;
  uVar2 = ((uint *)&UINT_1628_158e)[param_2];
  if (((param_1 & 3) == 0) && (2 < param_2)) {
    uVar2 = uVar2 + 1;
  }
  FUN_1008_3a70();
  iVar7 = 0;
  uVar6 = 0x3c;
  iVar5 = 0;
  uVar4 = 0x3c;
  uVar1 = (int)(param_1 + 3) >> 2;
  lVar3 = (long)(int)param_1 * 0x16d +
          CONCAT22(((int)(param_1 + 3) >> 0xf) + ((int)param_3 >> 0xf) + (uint)CARRY2(uVar1,param_3)
                   ,uVar1 + param_3) + (long)(int)uVar2 + 0xe44;
  lVar3 = FUN_1008_01d2((uint)lVar3,(int)((ulong)lVar3 >> 0x10),0x18,0);
  lVar3 = FUN_1008_01d2((uint)(lVar3 + param_4),(int)((ulong)(lVar3 + param_4) >> 0x10),uVar4,iVar5)
  ;
  lVar3 = FUN_1008_01d2((uint)(lVar3 + param_5),(int)((ulong)(lVar3 + param_5) >> 0x10),uVar6,iVar7)
  ;
  local_1a = (int)(lVar3 + param_6 + 0x7080);
  local_8 = param_3 + uVar2;
  local_c = param_1 + 0x50;
  local_e = param_2 + -1;
  local_12 = param_4;
  iVar5 = FUN_1008_3bda((undefined1 *)CONCAT22(unaff_SS,local_16));
  if (iVar5 != 0) {
    local_1a = (int)(lVar3 + param_6) + 0x6270;
  }
  return local_1a;
}


