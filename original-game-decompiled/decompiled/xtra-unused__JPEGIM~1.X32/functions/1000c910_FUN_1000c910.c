
/* ==== FUN_1000c910 @ 1000c910 ==== 
 * signature: undefined __cdecl FUN_1000c910(int * param_1)
 * body: 1000c910-1000c9a6
 */

void __cdecl FUN_1000c910(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x58);
  param_1[0x6b] = (int)puVar1;
  *puVar1 = FUN_1000cde0;
  puVar1[2] = FUN_1000d530;
  puVar1[3] = FUN_1000d540;
  puVar1[0x11] = 0;
  puVar1[0xd] = 0;
  if (4 < param_1[0x1b]) {
    *(undefined4 *)(*param_1 + 0x14) = 0x34;
    *(undefined4 *)(*param_1 + 0x18) = 4;
    (**(code **)*param_1)(param_1);
  }
  if (0x100 < param_1[0x15]) {
    *(undefined4 *)(*param_1 + 0x14) = 0x36;
    *(undefined4 *)(*param_1 + 0x18) = 0x100;
    (**(code **)*param_1)(param_1);
  }
  FUN_1000c9b0(param_1);
  FUN_1000cc20((int)param_1);
  if (param_1[0x13] == 2) {
    FUN_1000cda0((int)param_1);
  }
  return;
}


