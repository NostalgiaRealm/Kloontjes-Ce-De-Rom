
/* ==== FUN_0045c2dc @ 0045c2dc ==== 
 * signature: undefined __stdcall FUN_0045c2dc(int param_1)
 * body: 0045c2dc-0045c371
 */

void FUN_0045c2dc(int param_1)

{
  undefined4 uVar1;
  
  *(undefined2 *)(param_1 + 4) = 1;
  *(undefined2 *)(param_1 + 6) = 1;
  *(undefined4 *)(param_1 + 0x30) = 0;
  FUN_00437016(param_1);
  FUN_0040a38b((uint *)(param_1 + 0x1c));
  *(undefined2 *)(param_1 + 0x48) = 0xffff;
  if (DAT_005317f8 != '\0') {
    uVar1 = FUN_0045c277(param_1);
    FUN_004bf8be();
    FUN_0045c277(uVar1);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined1 *)(param_1 + 0x4a) = 0;
  *(undefined1 *)(param_1 + 0x4b) = 0;
  *(undefined1 *)(param_1 + 0x4e) = 0;
  *(undefined1 *)(param_1 + 0x4c) = 1;
  *(undefined1 *)(param_1 + 0x56) = 0;
  uVar1 = FUN_004b8556();
  *(undefined4 *)(param_1 + 0x5e) = uVar1;
  *(undefined4 *)(param_1 + 0x80c) = 0x3c;
  *(undefined1 *)(param_1 + 0x810) = 0;
  FUN_0042e2e4();
  return;
}


