
/* ==== FUN_100075b0 @ 100075b0 ==== 
 * signature: undefined4 __stdcall FUN_100075b0(int param_1)
 * body: 100075b0-100075fc
 */

undefined4 FUN_100075b0(int param_1)

{
  LONG LVar1;
  
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 1;
  SetRect((LPRECT)(param_1 + 0x3c),0,0,0,0);
  LVar1 = ((LPRECT)(param_1 + 0x3c))->left;
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x40);
  *(LONG *)(param_1 + 0x2c) = LVar1;
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x44);
  *(undefined1 *)(param_1 + 0x50) = 0;
  *(undefined1 *)(param_1 + 0x52) = 0;
  *(undefined1 *)(param_1 + 0x51) = 1;
  return 0;
}


