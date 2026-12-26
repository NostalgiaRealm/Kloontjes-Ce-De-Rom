
/* ==== FUN_12d8_0066 @ 12d8:0066 ==== 
 * signature: uint * __stdcall16far FUN_12d8_0066(undefined1 param_1, int param_2)
 * body: 12d8:0066-12d8:00b4
 */

uint * __stdcall16far FUN_12d8_0066(undefined1 param_1,int param_2)

{
  uint *puVar1;
  int in_DX;
  
  puVar1 = FUN_1158_0000((long)param_2,6,0x20);
  if (in_DX != 0 || puVar1 != (uint *)0x0) {
    *(undefined2 *)((int)*(undefined4 *)puVar1 + 0x14) = 0xffff;
    *(undefined2 *)((int)*(undefined4 *)puVar1 + 0x16) = 0;
    *(undefined1 *)((int)*(undefined4 *)puVar1 + 0x18) = param_1;
  }
  return (uint *)CONCAT22(in_DX,puVar1);
}


