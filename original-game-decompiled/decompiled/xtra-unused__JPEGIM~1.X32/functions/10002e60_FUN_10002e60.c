
/* ==== FUN_10002e60 @ 10002e60 ==== 
 * signature: undefined4 __cdecl FUN_10002e60(int * param_1)
 * body: 10002e60-10002ecf
 */

undefined4 __cdecl FUN_10002e60(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)param_1[6];
  piVar2 = FUN_10002d80((int *)puVar1[7],puVar1[8],0x1000);
  if (piVar2 == (int *)0x0) {
    if (*(char *)(puVar1 + 9) != '\0') {
      *(undefined4 *)(*param_1 + 0x14) = 0x27;
      (**(code **)*param_1)(param_1);
    }
    *(undefined4 *)(*param_1 + 0x14) = 0x72;
    (**(code **)(*param_1 + 4))(param_1,0xffffffff);
    piVar2 = (int *)0x2;
    *(undefined1 *)puVar1[8] = 0xff;
    *(undefined1 *)(puVar1[8] + 1) = 0xd9;
  }
  *puVar1 = puVar1[8];
  puVar1[1] = piVar2;
  *(undefined1 *)(puVar1 + 9) = 0;
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}


