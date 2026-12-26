
/* ==== FUN_0049219d @ 0049219d ==== 
 * signature: undefined __stdcall FUN_0049219d(undefined4 * param_1, undefined2 * param_2)
 * body: 0049219d-00492207
 */

void FUN_0049219d(undefined4 *param_1,undefined2 *param_2)

{
  int iVar1;
  undefined4 local_c;
  short sStack_6;
  
  iVar1 = FUN_0041708d(*param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_004171cf(iVar1,1);
    if (iVar1 != 0) {
      local_c = FUN_0041724b(DAT_0052d490,*param_1);
      if (((short)local_c == -1) && (sStack_6 = (short)((uint)local_c >> 0x10), sStack_6 < 1)) {
        local_c = FUN_00416183(0xffff,sStack_6 + -1);
      }
      *param_2 = (undefined2)local_c;
      param_2[1] = local_c._2_2_;
    }
  }
  return;
}


