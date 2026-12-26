
/* ==== FUN_100032f0 @ 100032f0 ==== 
 * signature: int __thiscall FUN_100032f0(void * this, undefined4 param_1, undefined4 param_2, int param_3, char * param_4, undefined4 param_5, undefined4 param_6)
 * body: 100032f0-10003538
 */

int __thiscall
FUN_100032f0(void *this,undefined4 param_1,undefined4 param_2,int param_3,char *param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined1 local_19;
  size_t sStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined *puStack_c;
  undefined4 *puStack_8;
  undefined *puStack_4;
  
  puVar2 = (undefined1 *)FUN_10005c90(0x8000);
  *(undefined4 *)((int)this + 0x1fc) = param_6;
  *(undefined4 *)((int)this + 0x200) = param_2;
  *(undefined4 *)((int)this + 0x204) = 0;
  *(undefined4 *)((int)this + 0x208) = param_1;
  iVar3 = FUN_10002760(this);
  if (iVar3 == 0) {
    puVar8 = (undefined4 *)((int)this + 0x218);
    for (iVar3 = 0x400; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
    FUN_100029e0((int)this);
    FUN_10002b30(this,param_3);
    FUN_100012f0(this,(LPCSTR)((int)this + 0x218));
    FUN_10001570();
    uVar5 = 0xffffffff;
    do {
      pcVar7 = param_4;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar7 = param_4 + 1;
      cVar1 = *param_4;
      param_4 = pcVar7;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar7 = pcVar7 + -uVar5;
    pcVar9 = (char *)((int)this + 0x218);
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar9 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar9 = pcVar9 + 1;
    }
    FUN_100012f0(this,(LPCSTR)((int)this + 0x218));
    local_19 = 10;
    FUN_10001570();
    iVar3 = FUN_10001390(this,puVar2,0x32,(int)&local_19,(void *)0x1);
    if (iVar3 == 0) {
      FUN_10005c80(puVar2);
      iVar3 = (**(code **)((int)this + 0x200))(0,0,*(undefined4 *)((int)this + 0x1fc));
      return iVar3;
    }
    iVar3 = (**(code **)((int)this + 0x200))(iVar3,puVar2,*(undefined4 *)((int)this + 0x1fc));
    if (iVar3 != 0) {
      FUN_10005c80(puVar2);
      return iVar3;
    }
    *puVar2 = 0;
    puStack_c = &DAT_100101dc;
    uStack_14 = 2;
    uStack_10 = 2;
    sStack_18 = 4;
    puStack_8 = &DAT_100101d8;
    puStack_4 = &DAT_100101d4;
    FUN_10001570();
    iVar3 = FUN_10003540(this,puVar2,500,&puStack_c,&sStack_18,3);
    if (iVar3 == 0) {
      FUN_10005c80(puVar2);
      iVar3 = (**(code **)((int)this + 0x200))(0,0,*(undefined4 *)((int)this + 0x1fc));
      return iVar3;
    }
    iVar4 = (**(code **)((int)this + 0x200))(iVar3,puVar2,*(undefined4 *)((int)this + 0x1fc));
    while ((iVar4 == 0 && (iVar3 = FUN_10001300(this,puVar2,0x8000), iVar3 != 0))) {
      iVar4 = (**(code **)((int)this + 0x200))(iVar3,puVar2,*(undefined4 *)((int)this + 0x1fc));
    }
    (**(code **)((int)this + 0x200))(iVar3,puVar2,*(undefined4 *)((int)this + 0x1fc));
    iVar3 = (**(code **)((int)this + 0x200))(0,0,*(undefined4 *)((int)this + 0x1fc));
  }
  else if (iVar3 == 1) {
    iVar3 = -0x7ffbefbc;
  }
  else if (iVar3 == 2) {
    iVar3 = -0x7ffbefce;
  }
  else {
    iVar3 = -0x7ffbefc8;
  }
  FUN_10005c80(puVar2);
  return iVar3;
}


