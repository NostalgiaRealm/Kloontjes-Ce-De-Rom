
/* ==== thunk_FUN_10021b40 @ 100011b3 ==== 
 * signature: undefined4 __stdcall thunk_FUN_10021b40(uint * param_1, int param_2, uint param_3, uint * param_4, int param_5, int * param_6, int param_7, int param_8, uint * param_9)
 * body: 100011b3-100011b7
 * thunk to: FUN_10021b40
 */

undefined4
thunk_FUN_10021b40(uint *param_1,int param_2,uint param_3,uint *param_4,int param_5,int *param_6,
                  int param_7,int param_8,uint *param_9)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  
  puVar7 = (uint *)(((param_3 & 0xffffffe7) >> 3) + (int)param_1);
  iVar4 = 0x20 - (param_3 & 0x1f);
  uVar5 = ~*(uint *)(&DAT_1008c588 + iVar4 * 4) & *puVar7;
  for (; param_8 != 0; param_8 = param_8 + -1) {
    iVar1 = *param_6;
    param_6 = param_6 + param_7;
    uVar2 = *param_4;
    param_4 = param_4 + param_5;
    iVar4 = iVar4 - iVar1;
    param_3 = param_3 + iVar1;
    if (iVar4 < 1) {
      puVar6 = puVar7 + 1;
      *puVar7 = uVar5 | uVar2 >> (-(byte)iVar4 & 0x1f);
      puVar7 = puVar6;
      if (puVar6 == param_1 + param_2) {
        puVar7 = param_1;
      }
      iVar4 = iVar4 + 0x20;
      uVar5 = 0;
      if (iVar4 != 0x20) {
        uVar5 = uVar2 << ((byte)iVar4 & 0x1f);
      }
    }
    else {
      uVar5 = uVar5 | uVar2 << ((byte)iVar4 & 0x1f);
    }
  }
  uVar2 = *(uint *)(&DAT_1008c588 + iVar4 * 4);
  uVar3 = *puVar7;
  *puVar7 = uVar2 & uVar3;
  *puVar7 = uVar5 | uVar2 & uVar3;
  if (param_9 != (uint *)0x0) {
    *param_9 = param_3;
  }
  return 1;
}


