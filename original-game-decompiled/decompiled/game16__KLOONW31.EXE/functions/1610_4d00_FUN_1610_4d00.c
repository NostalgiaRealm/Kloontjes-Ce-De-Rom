
/* ==== FUN_1610_4d00 @ 1610:4d00 ==== 
 * signature: undefined4 * __stdcall16far FUN_1610_4d00(int param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1610:4d00-1610:4d56
 */

undefined4 * __stdcall16far FUN_1610_4d00(int param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined2 unaff_SS;
  undefined4 local_6;
  
  local_6 = 0;
  if (*(char *)(param_1 + 0xe) != '\0') {
    FUN_1610_440a((uint)((*(byte *)(param_1 + 0xc) & 0x80) != 0),*(undefined1 *)(param_1 + 0xd),
                  *(byte *)(param_1 + 0xc) & 0x7f,*(undefined1 *)(param_1 + 0xe),
                  (uint *)CONCAT22(unaff_SS,&local_6));
  }
  *param_3 = local_6;
  return param_3;
}


