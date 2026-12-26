
/* ==== FUN_00435154 @ 00435154 ==== 
 * signature: undefined __stdcall FUN_00435154(short param_1)
 * body: 00435154-004351b8
 */

void FUN_00435154(short param_1)

{
  int *piVar1;
  
  piVar1 = FUN_004298d0(0,0xffffffff);
  *(undefined2 *)(*piVar1 + 4) = 2;
  piVar1 = *(int **)(*piVar1 + 0x16);
  *(undefined4 *)*piVar1 = 0;
  *(undefined2 *)(*piVar1 + 0x1e) = 0x10;
  *(short *)(*piVar1 + 0x20) = param_1;
  *(undefined2 *)(*piVar1 + 0x22) = 3;
  if (param_1 == 0x20) {
    *(undefined2 *)(*piVar1 + 0x24) = 8;
  }
  else if (param_1 == 0x10) {
    *(undefined2 *)(*piVar1 + 0x24) = 5;
  }
  *(undefined4 *)(*piVar1 + 0x26) = 0;
  *(undefined4 *)(*piVar1 + 0x2e) = 0;
  return;
}


