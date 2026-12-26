
/* ==== FUN_100110d0 @ 100110d0 ==== 
 * signature: undefined4 __thiscall FUN_100110d0(void * this, HWND param_1)
 * body: 100110d0-10011189
 */

undefined4 __thiscall FUN_100110d0(void *this,HWND param_1)

{
  WPARAM *pWVar1;
  WPARAM WVar2;
  int *piVar3;
  undefined4 *unaff_FS_OFFSET;
  int local_1c;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_100111a1;
  *unaff_FS_OFFSET = &local_10;
  *(HWND *)((int)this + 0x18) = param_1;
  pWVar1 = (WPARAM *)((int)this + 0x3c);
  if (*pWVar1 == 0) {
    WVar2 = FUN_100111b0();
    *pWVar1 = WVar2;
  }
  SendMessageA(param_1,0x30,*pWVar1,0);
  local_1c = 0;
  piVar3 = (int *)((int)this + 0x1c);
  if (0 < *piVar3) {
    do {
      local_8 = 0;
      FUN_100110a0(param_1,local_1c,*pWVar1);
      (**(code **)(*(int *)this + 0x30))(local_1c);
      local_1c = local_1c + 1;
    } while (local_1c < *piVar3);
  }
  *unaff_FS_OFFSET = local_10;
  return CONCAT31((int3)((uint)piVar3 >> 8),1);
}


