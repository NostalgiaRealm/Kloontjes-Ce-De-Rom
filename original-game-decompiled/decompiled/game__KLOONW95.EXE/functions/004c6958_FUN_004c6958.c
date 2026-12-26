
/* ==== FUN_004c6958 @ 004c6958 ==== 
 * signature: undefined __stdcall FUN_004c6958(undefined4 param_1, undefined4 param_2, int * param_3)
 * body: 004c6958-004c6b4f
 */

void FUN_004c6958(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  
  piVar1 = param_3;
  if (*(int *)(DAT_005365d0 + 0x5c) == 0) goto LAB_004c6b32;
  if (((short)param_2 == 0) || (param_3 == (int *)0x0)) {
    FUN_004d4dd1(0xa0,2);
    FUN_004d4f2e(2,&param_1);
    FUN_004d4e62();
    goto LAB_004c6b32;
  }
  FUN_004d4dd1(0xa1,(short)param_2 + 4);
  FUN_004d4f2e(2,&param_1);
  FUN_004d4f2e(2,&param_2);
  if ((short)param_1 == 0x96) {
    FUN_00410019((undefined1 *)(*piVar1 + 2));
    if (6 < (short)param_2) {
      FUN_0041002a((undefined1 *)(*piVar1 + 6));
    }
    if (10 < (short)param_2) {
      FUN_00410019((undefined1 *)(*piVar1 + 10));
    }
    FUN_004d4ee3((ushort)param_2,(void *)*piVar1);
    FUN_00410019((undefined1 *)(*piVar1 + 2));
    if (6 < (short)param_2) {
      FUN_0041002a((undefined1 *)(*piVar1 + 6));
    }
    if (10 < (short)param_2) {
      FUN_00410019((undefined1 *)(*piVar1 + 10));
    }
  }
  else if ((short)param_1 == 0x9a) {
LAB_004c6a53:
    if ((short)param_2 == 8) {
      FUN_004100a2((undefined1 *)*piVar1,8);
    }
    FUN_004d4ee3((ushort)param_2,(void *)*piVar1);
    if ((short)param_2 == 8) {
      FUN_004100a2((undefined1 *)*piVar1,8);
    }
  }
  else if ((short)param_1 == 0xb6) {
    if ((short)param_2 == 4) {
      FUN_004100c4((undefined1 *)*piVar1,4);
    }
    FUN_004d4ee3((ushort)param_2,(void *)*piVar1);
    if ((short)param_2 == 4) {
      FUN_004100c4((undefined1 *)*piVar1,4);
    }
  }
  else {
    if ((short)param_1 == 200) {
      if (3 < (short)param_2) {
        FUN_004100c4((undefined1 *)*piVar1,4);
      }
      if (7 < (short)param_2) {
        FUN_0041002a((undefined1 *)(*piVar1 + 4));
      }
      FUN_004d4ee3((ushort)param_2,(void *)*piVar1);
      if (3 < (short)param_2) {
        FUN_004100c4((undefined1 *)*piVar1,4);
      }
      if (7 < (short)param_2) {
        FUN_0041002a((undefined1 *)(*piVar1 + 4));
      }
    }
    else if ((short)param_1 == 0xca) goto LAB_004c6a53;
    FUN_004d4ee3((ushort)param_2,(void *)*piVar1);
  }
  FUN_004d4e62();
LAB_004c6b32:
  if (DAT_0052a358 == DAT_0052adb8) {
    FUN_004c64ee((short)param_1,(ushort)param_2,piVar1);
  }
  return;
}


