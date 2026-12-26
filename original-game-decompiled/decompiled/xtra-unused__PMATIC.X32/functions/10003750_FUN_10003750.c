
/* ==== FUN_10003750 @ 10003750 ==== 
 * signature: undefined __thiscall FUN_10003750(void * this, LPCSTR param_1)
 * body: 10003750-10003814
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_10003750(void *this,LPCSTR param_1)

{
  undefined4 uVar1;
  HGLOBAL hMem;
  LPVOID pvVar2;
  undefined4 *unaff_FS_OFFSET;
  ushort local_34;
  undefined2 uStack_32;
  undefined2 uStack_30;
  int local_2a;
  int local_24 [5];
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10003815;
  *unaff_FS_OFFSET = &local_10;
  FUN_1001ef8c(local_24,param_1,0x8020);
  local_8 = 0;
  FUN_1001f266(local_24,&local_34,0xe);
  if (local_34 == _DAT_100340ac) {
    hMem = GlobalAlloc(0x40,CONCAT22(uStack_30,uStack_32) - 0xe);
    *(HGLOBAL *)((int)this + 0x1c) = hMem;
    pvVar2 = GlobalLock(hMem);
    (**(code **)(local_24[0] + 0x2c))(pvVar2,CONCAT22(uStack_30,uStack_32) + -0xe);
    *(LPVOID *)((int)this + 0xc) = pvVar2;
    *(LPVOID *)((int)this + 0x10) = pvVar2;
    *(int *)((int)this + 0x14) = (int)pvVar2 + 0x28;
    *(int *)((int)this + 0x18) = (int)pvVar2 + local_2a + -0xe;
    uVar1 = *(undefined4 *)((int)pvVar2 + 8);
    *(undefined4 *)((int)this + 4) = *(undefined4 *)((int)pvVar2 + 4);
    *(undefined4 *)((int)this + 8) = uVar1;
  }
  local_8 = 0xffffffff;
  FUN_1000381f();
  *unaff_FS_OFFSET = local_10;
  return;
}


