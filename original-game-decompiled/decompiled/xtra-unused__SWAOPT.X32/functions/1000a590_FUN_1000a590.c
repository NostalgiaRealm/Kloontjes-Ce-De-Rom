
/* ==== FUN_1000a590 @ 1000a590 ==== 
 * signature: undefined4 __stdcall FUN_1000a590(undefined4 * param_1, char param_2)
 * body: 1000a590-1000a60c;1000a627-1000a638
 */

undefined4 FUN_1000a590(undefined4 *param_1,char param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_20 [12];
  undefined4 local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_1000a615;
  *unaff_FS_OFFSET = &local_10;
  if (param_1 == (undefined4 *)0x0) {
    local_14 = 0x80040001;
  }
  else {
    param_1[3] = 0x1e;
    param_1[6] = s_Popup_10018db0;
    *param_1 = 0x34;
    if (param_2 == '\0') {
      local_14 = 0;
    }
    else {
      FUN_10006b60(local_20,param_1 + 4,0);
      local_8 = 1;
      local_14 = FUN_10007410(local_20,9);
      local_8 = 0xffffffff;
      FUN_1000a61f();
    }
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


