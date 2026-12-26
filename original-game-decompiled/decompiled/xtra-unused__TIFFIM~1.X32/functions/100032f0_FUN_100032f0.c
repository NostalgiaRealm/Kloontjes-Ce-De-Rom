
/* ==== FUN_100032f0 @ 100032f0 ==== 
 * signature: undefined __thiscall FUN_100032f0(void * this, int param_1, int param_2, int param_3, int param_4, int param_5, byte * param_6, short param_7)
 * body: 100032f0-10003557
 */

void __thiscall
FUN_100032f0(void *this,int param_1,int param_2,int param_3,int param_4,int param_5,byte *param_6,
            short param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  longlong lVar9;
  int local_14;
  int local_10;
  
  if (param_7 == 8) {
    while (param_2 != 0) {
      param_2 = param_2 + -1;
      if (param_5 != 0) {
        iVar1 = param_1 * 2;
        iVar2 = param_3 + (param_4 - param_2);
        local_14 = param_5;
        pbVar8 = param_6;
        do {
          iVar1 = iVar1 + 2;
          param_6 = pbVar8 + 2;
          *(byte *)(*(int *)((int)this + 0x818) * iVar2 + *(int *)((int)this + 0xc) + -2 + iVar1) =
               *pbVar8;
          local_14 = local_14 + -1;
          *(byte *)(*(int *)((int)this + 0x818) * iVar2 + *(int *)((int)this + 0xc) + -1 + iVar1) =
               pbVar8[1];
          pbVar8 = param_6;
        } while (local_14 != 0);
      }
    }
  }
  else if ((param_7 == 1) && (param_2 != 0)) {
    iVar1 = param_5 + -1;
    iVar2 = (1 - param_5) * 8;
    pvVar5 = this;
    do {
      param_2 = param_2 + -1;
      iVar3 = 0;
      local_10 = 0;
      if (iVar1 != 0) {
        iVar6 = (param_4 - param_2) + param_3;
        local_14 = iVar1;
        do {
          *(byte *)(*(int *)((int)this + 0x818) * iVar6 + *(int *)((int)this + 0xc) + param_1 +
                   iVar3) = *param_6 >> 7;
          uVar4 = CONCAT31((int3)((uint)pvVar5 >> 8),*param_6) & 0xffffff40;
          *(byte *)(*(int *)((int)this + 0x818) * iVar6 + *(int *)((int)this + 0xc) + param_1 + 1 +
                   iVar3) = (byte)uVar4 >> 6;
          uVar4 = CONCAT31((int3)(uVar4 >> 8),*param_6) & 0xffffff20;
          *(byte *)(*(int *)((int)this + 0x818) * iVar6 + *(int *)((int)this + 0xc) + param_1 + 2 +
                   iVar3) = (byte)uVar4 >> 5;
          uVar4 = CONCAT31((int3)(uVar4 >> 8),*param_6) & 0xffffff10;
          *(byte *)(*(int *)((int)this + 0x818) * iVar6 + *(int *)((int)this + 0xc) + param_1 + 3 +
                   iVar3) = (byte)uVar4 >> 4;
          uVar4 = CONCAT31((int3)(uVar4 >> 8),*param_6) & 0xffffff08;
          *(byte *)(*(int *)((int)this + 0x818) * iVar6 + *(int *)((int)this + 0xc) + param_1 + 4 +
                   iVar3) = (byte)uVar4 >> 3;
          uVar4 = CONCAT31((int3)(uVar4 >> 8),*param_6) & 0xffffff04;
          *(byte *)(*(int *)((int)this + 0x818) * iVar6 + *(int *)((int)this + 0xc) + param_1 + 5 +
                   iVar3) = (byte)uVar4 >> 2;
          uVar4 = CONCAT31((int3)(uVar4 >> 8),*param_6) & 0xffffff02;
          *(byte *)(*(int *)((int)this + 0x818) * iVar6 + *(int *)((int)this + 0xc) + param_1 + 6 +
                   iVar3) = (byte)uVar4 >> 1;
          pvVar5 = (void *)(CONCAT31((int3)(uVar4 >> 8),*param_6) & 0xffffff01);
          *(char *)(*(int *)((int)this + 0x818) * iVar6 + *(int *)((int)this + 0xc) + param_1 + 7 +
                   iVar3) = (char)pvVar5;
          param_6 = param_6 + 1;
          iVar3 = iVar3 + 8;
          local_14 = local_14 + -1;
          local_10 = iVar1;
        } while (local_14 != 0);
      }
      if (*(int *)((int)this + 0x818) + iVar2 != 0) {
        uVar4 = 0;
        do {
          FUN_10014162(pvVar5);
          lVar9 = __ftol();
          uVar7 = uVar4 + 1;
          pvVar5 = (void *)(*(int *)((int)this + 0x818) * ((param_4 - param_2) + param_3) +
                            *(int *)((int)this + 0xc) + param_1 + local_10 * 8);
          *(char *)((int)pvVar5 + uVar4) =
               (char)((int)((uint)lVar9 & (uint)*param_6) >> (7U - (char)uVar4 & 0x1f));
          uVar4 = uVar7;
        } while (uVar7 < (uint)(*(int *)((int)this + 0x818) + iVar2));
      }
      param_6 = param_6 + 1;
    } while (param_2 != 0);
    return;
  }
  return;
}


