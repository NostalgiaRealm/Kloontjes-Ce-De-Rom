
/* ==== FUN_10004280 @ 10004280 ==== 
 * signature: undefined __cdecl FUN_10004280(int * param_1)
 * body: 10004280-1000432a
 */

void __cdecl FUN_10004280(int *param_1)

{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)(*param_1 + 0x14) = 99;
  (**(code **)(*param_1 + 4))(param_1,1);
  if (*(char *)(param_1[0x66] + 0x50) != '\0') {
    *(undefined4 *)(*param_1 + 0x14) = 0x3a;
    (**(code **)*param_1)(param_1);
  }
  iVar1 = 0;
  do {
    *(undefined1 *)((int)param_1 + iVar1 + 0xd2) = 0;
    iVar2 = iVar1 + 1;
    *(undefined1 *)((int)param_1 + iVar1 + 0xe2) = 1;
    *(undefined1 *)((int)param_1 + iVar1 + 0xf2) = 5;
    iVar1 = iVar2;
  } while (iVar2 < 0x10);
  param_1[0x41] = 0;
  param_1[10] = 0;
  *(undefined2 *)((int)param_1 + 0x10a) = 1;
  *(undefined1 *)(param_1 + 0x44) = 0;
  *(undefined2 *)(param_1 + 0x43) = 1;
  *(undefined1 *)(param_1 + 0x42) = 0;
  *(undefined1 *)((int)param_1 + 0x109) = 0;
  *(undefined1 *)((int)param_1 + 0x10e) = 0;
  *(undefined1 *)((int)param_1 + 0x10f) = 0;
  *(undefined1 *)(param_1[0x66] + 0x50) = 1;
  return;
}


