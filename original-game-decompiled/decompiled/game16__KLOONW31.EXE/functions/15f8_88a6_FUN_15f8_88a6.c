
/* ==== FUN_15f8_88a6 @ 15f8:88a6 ==== 
 * signature: undefined __stdcall16far FUN_15f8_88a6(long * param_1, char param_2)
 * body: 15f8:88a6-15f8:88ce;15f8:88d0-15f8:88e6;15f8:88e8-15f8:8920
 */

void __stdcall16far FUN_15f8_88a6(long *param_1,char param_2)

{
  undefined2 uVar1;
  int in_DX;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 == '\0') {
    uVar1 = FUN_1228_00b6();
    *(undefined2 *)((long *)param_1 + 1) = uVar1;
    *(int *)((int)(long *)param_1 + 6) = in_DX;
    if (in_DX != 0 || (int)((long *)param_1)[1] != 0) {
      *param_1 = 3;
    }
    return;
  }
  if (*param_1 == 4) {
    if (((long *)param_1)[1] != 0) {
      FUN_14f0_010a();
      return;
    }
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    if (*param_1 != 3) {
      return;
    }
    uVar1 = (undefined2)((long *)param_1)[1];
    uVar2 = (undefined2)((ulong)((long *)param_1)[1] >> 0x10);
  }
  FUN_14c0_099e(CONCAT22(uVar2,uVar1));
  return;
}


