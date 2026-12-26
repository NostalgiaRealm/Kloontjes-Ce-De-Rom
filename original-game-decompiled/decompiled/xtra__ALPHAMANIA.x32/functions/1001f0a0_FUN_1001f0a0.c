
/* ==== FUN_1001f0a0 @ 1001f0a0 ==== 
 * signature: void * __thiscall FUN_1001f0a0(void * this, int * param_1, int * param_2)
 * body: 1001f0a0-1001f27a
 */

/* WARNING: Removing unreachable block (ram,0x1001f22b) */

void * __thiscall FUN_1001f0a0(void *this,int *param_1,int *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  void *pvVar4;
  uint *puVar5;
  
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(int **)((int)this + 0x84) = param_2;
  *(undefined4 *)((int)this + 0xa8) = 1;
  *(undefined4 *)((int)this + 0xa4) = 8;
  *(int **)((int)this + 0x7c) = param_1;
  (**(code **)(*param_1 + 4))(param_1);
  puVar2 = FUN_10022a30(*(undefined4 **)((int)this + 0x7c));
  *(undefined4 **)((int)this + 0x6c) = puVar2;
  if (*param_2 == 0) {
    puVar2 = FUN_10022a70(*(undefined4 **)((int)this + 0x7c));
    *(undefined4 **)((int)this + 0x70) = puVar2;
    if (*param_2 == 0) {
      puVar2 = FUN_10022ab0(*(undefined4 **)((int)this + 0x7c));
      *(undefined4 **)((int)this + 0x74) = puVar2;
      if (*param_2 == 0) {
        iVar3 = (**(code **)*param_1)(param_1,&DAT_10033108,(int)this + 0x78);
        if (iVar3 == 0) {
          puVar2 = FUN_10022c10(*(undefined4 **)((int)this + 0x7c));
          *(undefined4 **)((int)this + 0x80) = puVar2;
          if (*param_2 == 0) {
            iVar3 = FUN_100209f0((int)this);
            *(int *)((int)this + 0x90) = iVar3;
            pvVar4 = (void *)FUN_100253c0(0x48);
            if (pvVar4 == (void *)0x0) {
              *(undefined4 *)((int)this + 100) = 0;
            }
            else {
              puVar2 = FUN_10006020(pvVar4,*(undefined4 *)((int)this + 0x70),
                                    *(undefined4 *)((int)this + 0x6c),
                                    *(undefined4 *)((int)this + 0x74),
                                    *(undefined4 *)((int)this + 0x78),
                                    *(undefined4 *)((int)this + 0x90));
              *(undefined4 **)((int)this + 100) = puVar2;
            }
            if (*(int *)((int)this + 100) == 0) {
              *param_2 = -0x7ffbfffe;
            }
            else {
              FUN_1001fe10(this);
              puVar5 = (uint *)0x0;
              pvVar4 = (void *)FUN_100253c0(0x120);
              if (pvVar4 != (void *)0x0) {
                puVar5 = FUN_10002170(pvVar4,(int *)&stack0xffffffec,
                                      (char)*(undefined4 *)((int)this + 0x50),(uint)this);
              }
              uVar1 = puVar5[4];
              *(undefined4 *)((int)this + 0x60) = 0;
              if ((char)uVar1 != 0xff) {
                *(undefined4 *)((int)this + 0x60) = 1;
              }
              if (puVar5 != (uint *)0x0) {
                FUN_100021b0();
                FUN_100253b0(puVar5);
              }
              FUN_1001fed0(this);
              FUN_100224f0(this);
            }
          }
        }
        else {
          *param_2 = iVar3;
        }
      }
    }
  }
  return this;
}


