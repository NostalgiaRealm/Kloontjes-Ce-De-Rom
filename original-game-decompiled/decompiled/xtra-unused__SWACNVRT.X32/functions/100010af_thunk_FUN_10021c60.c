
/* ==== thunk_FUN_10021c60 @ 100010af ==== 
 * signature: uint __stdcall thunk_FUN_10021c60(uint * param_1, int param_2, uint param_3, uint * param_4, int * param_5, int param_6, int param_7)
 * body: 100010af-100010b3
 * thunk to: FUN_10021c60
 */

uint thunk_FUN_10021c60(uint *param_1,int param_2,uint param_3,uint *param_4,int *param_5,
                       int param_6,int param_7)

{
  uint *puVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uStack_c;
  
  puVar1 = (uint *)(((param_3 & 0xffffffe7) >> 3) + (int)param_1);
  puVar6 = puVar1 + 1;
  iVar4 = 0x20 - (param_3 & 0x1f);
  uStack_c = *puVar1;
  if (param_1 + param_2 == puVar6) {
    puVar6 = param_1;
  }
  for (; param_7 != 0; param_7 = param_7 + -1) {
    iVar2 = *param_5;
    param_3 = param_3 + iVar2;
    iVar4 = iVar4 - iVar2;
    param_5 = param_5 + param_6;
    bVar3 = (byte)iVar4;
    if (iVar4 < 1) {
      uVar5 = uStack_c << (-bVar3 & 0x1f);
      uStack_c = *puVar6;
      puVar6 = puVar6 + 1;
      if (param_1 + param_2 == puVar6) {
        puVar6 = param_1;
      }
      if (iVar4 != 0) {
        uVar5 = uVar5 | uStack_c >> (bVar3 + 0x20 & 0x1f);
      }
      iVar4 = iVar4 + 0x20;
    }
    else {
      uVar5 = uStack_c >> (bVar3 & 0x1f);
    }
    *param_4 = uVar5 & *(uint *)(&DAT_1008c588 + iVar2 * 4);
    param_4 = param_4 + 1;
  }
  return param_3;
}


