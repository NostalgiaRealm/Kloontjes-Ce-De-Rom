
/* ==== FUN_10002429 @ 10002429 ==== 
 * signature: undefined __thiscall FUN_10002429(void * this, HINSTANCE param_1, uint param_2, short param_3)
 * body: 10002429-10002570
 */

void __thiscall FUN_10002429(void *this,HINSTANCE param_1,uint param_2,short param_3)

{
  undefined4 *puVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_120 [4];
  undefined4 local_11c;
  int local_118;
  uint local_114;
  CHAR local_110 [256];
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000257d;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_114 = local_114 & 0xffff0000;
  local_118 = 0;
  if (*(int *)((int)this + 0x3c) != 0) {
    while (local_118 == 0) {
      local_118 = FUN_1002d8a0((short)local_114 + param_3,local_110,0xff,(int *)0x0,param_1);
      if (local_118 == 0) {
        local_118 = SendDlgItemMessageA(*(HWND *)((int)this + 0x3c),param_2 & 0xffff,0x143,0,
                                        (LPARAM)local_110);
        if (local_118 == -2) {
          puVar1 = FUN_10002d20(local_120,0xffffe0be);
          local_8 = 0;
          local_11c = *puVar1;
          __CxxThrowException_8(&local_11c,&DAT_1003aad0);
          local_8 = 0xffffffff;
          FUN_10002571();
        }
        else if (local_118 != -1) {
          local_118 = 0;
        }
      }
      local_114 = CONCAT22(local_114._2_2_,(short)local_114 + 1);
    }
  }
  FUN_10002587();
  return;
}


