
/* ==== FUN_10010f40 @ 10010f40 ==== 
 * signature: int * __thiscall FUN_10010f40(void * this, int * param_1)
 * body: 10010f40-10010fb7;10010fc0-1001101c;1001102f-100110ab
 */

int * __thiscall FUN_10010f40(void *this,int *param_1)

{
  char cVar1;
  HGLOBAL pvVar2;
  undefined4 *puVar3;
  code *pcVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *local_24;
  code *local_20;
  undefined4 *local_1c;
  code *local_18;
  LPVOID local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001101d;
  *unaff_FS_OFFSET = &local_10;
  if (*(HGLOBAL *)((int)this + 4) != (HGLOBAL)0x0) {
    GlobalFree(*(HGLOBAL *)((int)this + 4));
  }
  pvVar2 = GlobalAlloc(2,*(SIZE_T *)((int)this + 8));
  *(HGLOBAL *)((int)this + 4) = pvVar2;
  if (pvVar2 == (HGLOBAL)0x0) {
    puVar3 = (undefined4 *)FUN_10013a4b(8);
    if (puVar3 == (undefined4 *)0x0) {
      local_24 = (undefined4 *)0x0;
    }
    else {
      local_1c = puVar3;
      FUN_1001f676(puVar3);
      local_8 = 0xffffffff;
      *local_1c = &PTR_FUN_100306c0;
      local_24 = local_1c;
    }
    FUN_10013d3b(&local_24,&DAT_10034578);
  }
  local_14 = GlobalLock(*(HGLOBAL *)((int)this + 4));
  if (local_14 == (LPVOID)0x0) {
    pcVar4 = (code *)FUN_10013a4b(8);
    if (pcVar4 == (code *)0x0) {
      local_20 = (code *)0x0;
    }
    else {
      local_18 = pcVar4;
      FUN_1001f676((undefined4 *)pcVar4);
      local_8 = 0xffffffff;
      *(undefined ***)local_18 = &PTR_FUN_100306c0;
      local_20 = local_18;
    }
    FUN_10013d3b(&local_20,&DAT_10034578);
  }
  iVar6 = 0;
  if (0 < *(int *)((int)this + 0x10)) {
    local_18 = *(code **)(*(int *)this + 0x14);
    do {
      iVar6 = iVar6 + 1;
      (*local_18)(param_1,&local_14);
    } while (iVar6 < *(int *)((int)this + 0x10));
  }
  if (*(int *)((int)this + 0x18) == 2) {
    uVar5 = FUN_10010710(param_1);
    if ((short)uVar5 == 0xff) {
      *param_1 = *param_1 + -2;
      goto LAB_1001108d;
    }
  }
  else {
    cVar1 = FUN_100106f0(param_1);
    if (cVar1 != -1) goto LAB_1001108d;
  }
  *param_1 = *param_1 + -1;
LAB_1001108d:
  GlobalUnlock(*(HGLOBAL *)((int)this + 4));
  *unaff_FS_OFFSET = local_10;
  return this;
}


