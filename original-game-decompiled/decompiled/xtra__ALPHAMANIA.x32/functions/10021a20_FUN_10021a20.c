
/* ==== FUN_10021a20 @ 10021a20 ==== 
 * signature: undefined4 __thiscall FUN_10021a20(void * this, int * param_1, int param_2)
 * body: 10021a20-100220d9
 */

/* WARNING: Removing unreachable block (ram,0x10021fbe) */
/* WARNING: Removing unreachable block (ram,0x10021f34) */
/* WARNING: Removing unreachable block (ram,0x10021e87) */
/* WARNING: Removing unreachable block (ram,0x10021e33) */
/* WARNING: Removing unreachable block (ram,0x10021ddf) */
/* WARNING: Removing unreachable block (ram,0x10021d8b) */
/* WARNING: Removing unreachable block (ram,0x10021d0c) */
/* WARNING: Removing unreachable block (ram,0x10021cb2) */
/* WARNING: Removing unreachable block (ram,0x10021c4b) */
/* WARNING: Removing unreachable block (ram,0x10021bf4) */
/* WARNING: Removing unreachable block (ram,0x10021ba0) */
/* WARNING: Removing unreachable block (ram,0x10021b3f) */
/* WARNING: Removing unreachable block (ram,0x10021aeb) */
/* WARNING: Removing unreachable block (ram,0x10021ac1) */
/* WARNING: Removing unreachable block (ram,0x10021b15) */
/* WARNING: Removing unreachable block (ram,0x10021b76) */
/* WARNING: Removing unreachable block (ram,0x10021bca) */
/* WARNING: Removing unreachable block (ram,0x10021c1e) */
/* WARNING: Removing unreachable block (ram,0x10021c85) */
/* WARNING: Removing unreachable block (ram,0x10021cdf) */
/* WARNING: Removing unreachable block (ram,0x10021d39) */
/* WARNING: Removing unreachable block (ram,0x10021db5) */
/* WARNING: Removing unreachable block (ram,0x10021e09) */
/* WARNING: Removing unreachable block (ram,0x10021e5d) */
/* WARNING: Removing unreachable block (ram,0x10021eb9) */
/* WARNING: Removing unreachable block (ram,0x10021f26) */
/* WARNING: Removing unreachable block (ram,0x10021fcc) */
/* WARNING: Removing unreachable block (ram,0x10021a97) */

undefined4 __thiscall FUN_10021a20(void *this,int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  
  FUN_10021350(this,param_2,(undefined4 *)0x0);
  iVar2 = (**(code **)(*param_1 + 0xc))(param_1,0,0);
  uVar3 = FUN_1001f870(param_1,(undefined4 *)&stack0xffffffe8);
  *(uint *)((int)this + 0xa4) = uVar3;
  if (8 < (int)uVar3) {
    return 0xffffff9b;
  }
  if (iVar2 == 0) {
    uVar3 = FUN_1001f870(param_1,(undefined4 *)&stack0xffffffe8);
    *(uint *)(*(int *)(param_2 + 4) + 0x38) = uVar3;
    uVar3 = FUN_1001f870(param_1,(undefined4 *)&stack0xffffffe8);
    *(uint *)(*(int *)(param_2 + 4) + 0x34) = uVar3;
    uVar3 = FUN_1001f870(param_1,(undefined4 *)&stack0xffffffe8);
    *(uint *)(*(int *)(param_2 + 4) + 0x3c) = uVar3;
    uVar3 = FUN_1001f870(param_1,(undefined4 *)&stack0xffffffe8);
    *(uint *)(*(int *)(param_2 + 4) + 0x40) = uVar3;
    uVar3 = FUN_1001f870(param_1,(undefined4 *)&stack0xffffffe8);
    *(uint *)(*(int *)(param_2 + 4) + 0x44) = uVar3;
    if (6 < *(int *)((int)this + 0xa4)) {
      uVar3 = FUN_1001f870(param_1,(undefined4 *)&stack0xffffffe8);
      *(uint *)(*(int *)(param_2 + 4) + 0x70) = uVar3;
      uVar3 = FUN_1001f870(param_1,(undefined4 *)&stack0xffffffe8);
      *(uint *)(*(int *)(param_2 + 4) + 0x6c) = uVar3;
      uVar3 = FUN_1001f870(param_1,(undefined4 *)&stack0xffffffe8);
      *(uint *)(*(int *)(param_2 + 4) + 0x74) = uVar3;
      uVar3 = FUN_1001f870(param_1,(undefined4 *)&stack0xffffffe8);
      *(uint *)(*(int *)(param_2 + 4) + 0x78) = uVar3;
      uVar3 = FUN_1001f870(param_1,(undefined4 *)&stack0xffffffe8);
      *(uint *)(*(int *)(param_2 + 4) + 0x7c) = uVar3;
      uVar3 = FUN_1001f870(param_1,(undefined4 *)&stack0xffffffe8);
      *(uint *)(*(int *)(param_2 + 4) + 0x80) = uVar3;
    }
    if (7 < *(int *)((int)this + 0xa4)) {
      uVar3 = FUN_1001f870(param_1,(undefined4 *)&stack0xffffffe8);
      *(uint *)(*(int *)(param_2 + 4) + 0x84) = uVar3;
      uVar3 = FUN_1001f870(param_1,(undefined4 *)&stack0xffffffe8);
      *(uint *)(*(int *)(param_2 + 4) + 0x88) = uVar3;
      uVar3 = FUN_1001f870(param_1,(undefined4 *)&stack0xffffffe8);
      *(uint *)(*(int *)(param_2 + 4) + 0x8c) = uVar3;
      uVar3 = FUN_1001f870(param_1,(undefined4 *)&stack0xffffffe8);
      *(uint *)(*(int *)(param_2 + 4) + 0x90) = uVar3;
      uVar3 = FUN_1001f870(param_1,(undefined4 *)&stack0xffffffe8);
      *(uint *)(*(int *)(param_2 + 4) + 0x94) = uVar3;
    }
    puVar8 = *(undefined4 **)(*(int *)(param_2 + 4) + 0x60);
    if (puVar8 != (undefined4 *)0x0) {
      FUN_10019570(puVar8);
      *(undefined4 *)(*(int *)(param_2 + 4) + 0x60) = 0;
    }
    if (*(int *)((int)this + 0xa4) < 6) {
      *(undefined4 *)(*(int *)(param_2 + 4) + 0x48) = 0;
      *(undefined4 *)(*(int *)(param_2 + 4) + 0x4c) = 0;
      *(undefined4 *)(*(int *)(param_2 + 4) + 0x50) = 0;
      *(undefined4 *)(*(int *)(param_2 + 4) + 0x54) = 0;
      *(undefined4 *)(*(int *)(param_2 + 4) + 0x58) = 0xfffe;
      *(undefined4 *)(*(int *)(param_2 + 4) + 0x5c) = 0xfffe;
      pvVar6 = (void *)FUN_10018f90(0x54,this);
      if (pvVar6 == (void *)0x0) {
        puVar8 = (undefined4 *)0x0;
      }
      else {
        puVar8 = FUN_10018fd0(pvVar6,(int *)0x0,&DAT_100336d8,0,0,this,(int *)0x0,(void *)0x0);
      }
      if (puVar8 == (undefined4 *)0x0) {
        return 0x80040002;
      }
      puVar1 = *(undefined4 **)(*(int *)(param_2 + 4) + 0x60);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_10019570(puVar1);
      }
      *(undefined4 **)(*(int *)(param_2 + 4) + 0x60) = puVar8;
      FUN_10022630(this,param_2);
    }
    else {
      uVar3 = FUN_1001f870(param_1,(undefined4 *)&stack0xffffffe8);
      *(uint *)(*(int *)(param_2 + 4) + 0x48) = uVar3;
      uVar3 = FUN_1001f870(param_1,(undefined4 *)&stack0xffffffe8);
      *(uint *)(*(int *)(param_2 + 4) + 0x4c) = uVar3;
      uVar3 = FUN_1001f870(param_1,(undefined4 *)&stack0xffffffe8);
      *(uint *)(*(int *)(param_2 + 4) + 0x50) = uVar3;
      uVar3 = FUN_1001f870(param_1,(undefined4 *)&stack0xffffffe8);
      *(uint *)(*(int *)(param_2 + 4) + 0x54) = uVar3;
      uVar3 = FUN_1001f870(param_1,(undefined4 *)&stack0xffffffe8);
      *(uint *)(*(int *)(param_2 + 4) + 0x58) = uVar3;
      uVar3 = FUN_1001f870(param_1,(undefined4 *)&stack0xffffffe8);
      *(uint *)(*(int *)(param_2 + 4) + 0x5c) = uVar3;
      uVar3 = FUN_1001f870(param_1,(undefined4 *)&stack0xffffffe8);
      *(uint *)(*(int *)(param_2 + 4) + 100) = uVar3;
      iVar2 = *(int *)(param_2 + 4);
      iVar4 = *(int *)(iVar2 + 100);
      if (0 < iVar4) {
        iVar4 = FUN_1001fcf0(this,iVar4 << 4,(undefined4 *)&stack0xffffffe8);
        *(int *)(iVar2 + 0x68) = iVar4;
        iVar2 = 0;
        if (0 < *(int *)(*(int *)(param_2 + 4) + 100)) {
          iVar4 = 0;
          do {
            FUN_1001f940(param_1,(uint *)(*(int *)(*(int *)(param_2 + 4) + 0x68) + iVar4),
                         (int *)&stack0xffffffe8);
            iVar2 = iVar2 + 1;
            iVar4 = iVar4 + 0x10;
          } while (iVar2 < *(int *)(*(int *)(param_2 + 4) + 100));
        }
      }
      FUN_10022630(this,param_2);
      uVar3 = FUN_1001f870(param_1,(undefined4 *)&stack0xffffffe8);
      if (0 < (int)uVar3) {
        puVar8 = (undefined4 *)0x0;
        iVar2 = 0;
        do {
          uVar5 = FUN_1001f870(param_1,(undefined4 *)&stack0xffffffe8);
          if (uVar5 == 62000) {
            pvVar6 = (void *)FUN_10018f90(0x54,this);
            if (pvVar6 == (void *)0x0) {
              puVar8 = (undefined4 *)0x0;
            }
            else {
              puVar8 = FUN_10019060(pvVar6,param_1,(int)puVar8,this,(int *)&stack0xffffffe8);
            }
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < (int)uVar3);
        if (puVar8 != (undefined4 *)0x0) {
          iVar2 = FUN_1001bba0((int)puVar8);
          *(int *)(*(int *)(param_2 + 4) + 0x60) = iVar2;
          goto LAB_100220ad;
        }
      }
      puVar8 = (undefined4 *)0x0;
      pvVar6 = (void *)FUN_10018f90(0x54,this);
      if (pvVar6 != (void *)0x0) {
        puVar8 = FUN_10018fd0(pvVar6,(int *)0x0,&DAT_100336d8,0,0,this,(int *)0x0,(void *)0x0);
      }
      if (puVar8 == (undefined4 *)0x0) {
        return 0x80040002;
      }
      puVar1 = *(undefined4 **)(*(int *)(param_2 + 4) + 0x60);
      if (puVar1 != (undefined4 *)0x0) {
        FUN_10019570(puVar1);
      }
      *(undefined4 **)(*(int *)(param_2 + 4) + 0x60) = puVar8;
    }
  }
LAB_100220ad:
  if ((*(int *)((int)this + 0x60) != 0) || (1 < *(int *)((int)this + 0xa4))) {
    *(undefined4 *)((int)this + 0xa4) = 8;
  }
  uVar7 = (**(code **)(*param_1 + 0x10))(param_1);
  return uVar7;
}


