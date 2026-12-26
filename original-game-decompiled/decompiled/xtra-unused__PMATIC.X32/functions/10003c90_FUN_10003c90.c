
/* ==== FUN_10003c90 @ 10003c90 ==== 
 * signature: undefined __fastcall FUN_10003c90(int * param_1)
 * body: 10003c90-10003de0
 */

void __fastcall FUN_10003c90(int *param_1)

{
  BOOL BVar1;
  undefined4 *unaff_FS_OFFSET;
  RECT local_48;
  undefined1 local_34 [2];
  ushort local_32;
  undefined4 local_30;
  ushort local_2c;
  short sStack_2a;
  undefined2 uStack_28;
  undefined4 local_24;
  undefined4 local_20 [2];
  undefined4 local_18;
  undefined1 *local_14;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10003e11;
  uStack_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_10;
  local_14 = &stack0xffffff98;
  local_18 = 0;
  FUN_1001f753(local_20);
  local_8 = 1;
  local_24 = (**(code **)(*param_1 + 0x14))();
  (**(code **)(*param_1 + 0x20))(0x200,0);
  FUN_10004030(param_1,(int)local_34);
  FUN_10004030(param_1,(int)&local_32);
  FUN_10004030(param_1,(int)&local_30);
  FUN_10004030(param_1,(int)&local_30 + 2);
  FUN_10004030(param_1,(int)&local_2c);
  (**(code **)(*param_1 + 0x2c))(&sStack_2a,4);
  local_48.bottom = local_30 >> 0x10;
  local_48.right = (LONG)local_2c;
  local_48.top = (LONG)local_32;
  local_48.left = local_30 & 0xffff;
  BVar1 = IsRectEmpty(&local_48);
  if (BVar1 == 0) {
    if (CONCAT22(uStack_28,sStack_2a) == -0xfdef00) {
      local_18 = 1;
    }
    else if (sStack_2a == 0x111) {
      local_18 = 1;
    }
  }
  (**(code **)(*param_1 + 0x20))(local_24,0);
  FUN_10003ded();
  return;
}


