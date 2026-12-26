
/* ==== FUN_10024710 @ 10024710 ==== 
 * signature: undefined4 * __thiscall FUN_10024710(void * this, int param_1, void * param_2, int * param_3)
 * body: 10024710-100248a6
 */

undefined4 * __thiscall FUN_10024710(void *this,int param_1,void *param_2,int *param_3)

{
  char cVar1;
  ushort uVar2;
  bool bVar3;
  byte bVar4;
  undefined1 *puVar5;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  undefined4 *puVar9;
  char *pcVar10;
  undefined4 *puVar11;
  
  *param_3 = 0;
  *(void **)this = param_2;
  puVar5 = (undefined1 *)FUN_1001fcf0(param_2,0x104,param_3);
  *(undefined1 **)((int)this + 8) = puVar5;
  if (*param_3 == 0) {
    *puVar5 = 0;
    puVar5 = (undefined1 *)FUN_1001fcf0(*(void **)this,0x104,param_3);
    *(undefined1 **)((int)this + 0x10) = puVar5;
    if (*param_3 == 0) {
      *puVar5 = 0;
      bVar3 = FUN_10024950(param_1);
      if (CONCAT31(extraout_var,bVar3) == 0) {
        uVar6 = 0xffffffff;
        *(undefined4 *)((int)this + 0x14) = 0;
        *(undefined4 *)((int)this + 4) = 0;
        pcVar8 = *(char **)(param_1 + 0x1c);
        do {
          pcVar10 = pcVar8;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar10 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar10;
        } while (cVar1 != '\0');
        uVar6 = ~uVar6;
        pcVar8 = pcVar10 + -uVar6;
        pcVar10 = *(char **)((int)this + 8);
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar10 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar10 = pcVar10 + 1;
        }
        *(undefined1 **)((int)this + 0xc) =
             (undefined1 *)
             ((uint)*(ushort *)(param_1 + 0x38) + (int)*(undefined4 **)((int)this + 8));
        uVar2 = *(ushort *)(param_1 + 0x38);
        puVar9 = *(undefined4 **)((int)this + 8);
        puVar11 = *(undefined4 **)((int)this + 0x10);
        for (uVar6 = (uint)(uVar2 >> 2); uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar11 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar11 = puVar11 + 1;
        }
        for (uVar6 = uVar2 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined1 *)puVar11 = *(undefined1 *)puVar9;
          puVar9 = (undefined4 *)((int)puVar9 + 1);
          puVar11 = (undefined4 *)((int)puVar11 + 1);
        }
        *(undefined1 *)((uint)*(ushort *)(param_1 + 0x38) + *(int *)((int)this + 0x10)) = 0;
      }
      else {
        *(undefined4 *)((int)this + 0x14) = 1;
        puVar5 = (undefined1 *)FUN_1001fcf0(*(void **)this,0x104,param_3);
        *(undefined1 **)((int)this + 4) = puVar5;
        if (*param_3 != 0) {
          return this;
        }
        uVar6 = 0xffffffff;
        *puVar5 = 0;
        pcVar8 = *(char **)(param_1 + 0x1c);
        do {
          pcVar10 = pcVar8;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar10 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar10;
        } while (cVar1 != '\0');
        uVar6 = ~uVar6;
        pcVar8 = pcVar10 + -uVar6;
        pcVar10 = *(char **)((int)this + 4);
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar10 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar10 = pcVar10 + 1;
        }
        *(undefined1 *)((uint)*(ushort *)(param_1 + 0x38) + *(int *)((int)this + 4)) = 0;
        CoInitialize((LPVOID)0x0);
        FUN_100249e0(0,*(undefined4 *)(param_1 + 0x1c),*(LPSTR *)((int)this + 8));
        CoUninitialize();
        uVar6 = 0xffffffff;
        pcVar8 = *(char **)((int)this + 8);
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        puVar9 = *(undefined4 **)((int)this + 8);
        cVar1 = *(char *)((~uVar6 - 2) + (int)puVar9);
        uVar6 = ~uVar6;
        while (uVar7 = uVar6 - 1, cVar1 != '\\') {
          cVar1 = *(char *)((uVar6 - 3) + (int)puVar9);
          uVar6 = uVar7;
        }
        *(undefined1 **)((int)this + 0xc) = (undefined1 *)(uVar7 + (int)puVar9);
        puVar11 = *(undefined4 **)((int)this + 0x10);
        for (uVar6 = uVar7 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar11 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar11 = puVar11 + 1;
        }
        for (uVar6 = uVar7 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined1 *)puVar11 = *(undefined1 *)puVar9;
          puVar9 = (undefined4 *)((int)puVar9 + 1);
          puVar11 = (undefined4 *)((int)puVar11 + 1);
        }
        *(undefined1 *)(*(int *)((int)this + 0x10) + uVar7) = 0;
      }
      bVar4 = FUN_10024980(*(char **)((int)this + 0xc));
      *(uint *)((int)this + 0x18) = CONCAT31(extraout_var_00,bVar4);
    }
  }
  return this;
}


