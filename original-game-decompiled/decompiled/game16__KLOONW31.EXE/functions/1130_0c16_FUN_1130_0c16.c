
/* ==== FUN_1130_0c16 @ 1130:0c16 ==== 
 * signature: undefined __stdcall16far FUN_1130_0c16(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4, undefined4 * param_5, int param_6)
 * body: 1130:0c16-1130:0c8d
 */

void __stdcall16far
FUN_1130_0c16(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
             undefined4 *param_5,int param_6)

{
  undefined2 uVar1;
  undefined2 in_DX;
  undefined2 unaff_SS;
  undefined4 local_6;
  
  uVar1 = FUN_1130_09a4();
  local_6 = CONCAT22(in_DX,uVar1);
  if (param_6 != 0 || param_5 != (undefined4 *)0x0) {
    *param_5 = *(undefined4 *)&DAT_1628_0b56;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = local_6;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)&DAT_1628_0b5a;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)&DAT_1628_0b44;
  }
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *(undefined4 *)&DAT_1628_0b48;
  }
  return;
}


