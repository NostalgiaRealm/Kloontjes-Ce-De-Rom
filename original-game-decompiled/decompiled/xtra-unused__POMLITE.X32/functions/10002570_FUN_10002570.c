
/* ==== FUN_10002570 @ 10002570 ==== 
 * signature: undefined __fastcall FUN_10002570(void * param_1)
 * body: 10002570-100026b1
 */

void __fastcall FUN_10002570(void *param_1)

{
  HBITMAP ho;
  undefined4 *puVar1;
  void *this;
  int iVar2;
  HDC pHVar3;
  void *pvVar4;
  code *pcVar5;
  int iVar6;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  ho = LoadBitmapA(DAT_10021e48,(LPCSTR)0x68);
  pcVar5 = ShowWindow_exref;
  if (ho != (HBITMAP)0x0) {
    puVar1 = (undefined4 *)FUN_1000b70f(0x34);
    if (puVar1 == (undefined4 *)0x0) {
      *(undefined4 *)((int)param_1 + 0x44) = 0;
    }
    else {
      puVar1 = FUN_1000adc0(puVar1);
      *(undefined4 **)((int)param_1 + 0x44) = puVar1;
    }
    this = (void *)FUN_1000b70f(0x24);
    puVar1 = (undefined4 *)0x0;
    if (this != (void *)0x0) {
      iVar6 = 0;
      iVar2 = FUN_10017a7a(ho);
      pHVar3 = GetDC((HWND)0x0);
      pvVar4 = (void *)FUN_100171e1(pHVar3);
      puVar1 = FUN_100030e0(this,pvVar4,iVar2,iVar6);
    }
    local_10 = 0;
    local_c = 0;
    local_8 = 0x184;
    local_4 = 0x109;
    (**(code **)(**(int **)((int)param_1 + 0x44) + 0x70))(puVar1,0,&local_10,param_1,0x3ec);
    FUN_1000af30(*(void **)((int)param_1 + 0x44));
    pcVar5 = ShowWindow_exref;
    ShowWindow(*(HWND *)(*(int *)((int)param_1 + 0x44) + 0x1c),1);
    DeleteObject(ho);
  }
  puVar1 = (undefined4 *)FUN_1000b70f(0x3c);
  if (puVar1 == (undefined4 *)0x0) {
    *(undefined4 *)((int)param_1 + 0x48) = 0;
  }
  else {
    puVar1 = FUN_100022a0(puVar1);
    *(undefined4 **)((int)param_1 + 0x48) = puVar1;
  }
  local_10 = 0;
  local_c = 0;
  local_8 = 0x1e;
  local_4 = 0xd;
  (**(code **)(**(int **)((int)param_1 + 0x48) + 0x70))(0,&local_10,param_1,0x3ed);
  (*pcVar5)(*(undefined4 *)(*(int *)((int)param_1 + 0x48) + 0x1c),1);
  FUN_10002770((int)param_1);
  FUN_100026c0((int)param_1);
  FUN_1001347e(param_1);
  return;
}


