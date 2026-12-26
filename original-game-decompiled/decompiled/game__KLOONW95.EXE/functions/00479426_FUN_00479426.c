
/* ==== FUN_00479426 @ 00479426 ==== 
 * signature: undefined4 __stdcall FUN_00479426(uint * param_1, short param_2)
 * body: 00479426-0047950c
 */

undefined4 FUN_00479426(uint *param_1,short param_2)

{
  undefined4 uVar1;
  
  if (param_2 < 0x175) {
    if ((param_2 < 0x171) && ((param_2 < 0x16e || (0x16f < param_2)))) {
LAB_0047948f:
      uVar1 = FUN_00477917(param_1,param_2,'\0');
      return uVar1;
    }
  }
  else {
    if (param_2 < 0x180) {
      if (param_2 == 0x17f) {
        uVar1 = FUN_00478b09((int *)param_1,2,(short *)&DAT_00529248);
      }
      else if (param_2 == 0x178) {
        uVar1 = FUN_00478a9b((int *)param_1,2,(short *)&DAT_00529248);
      }
      else {
        if (param_2 != 0x179) goto LAB_0047948f;
        uVar1 = FUN_00478bb6(2,0x529248);
      }
      goto LAB_00479507;
    }
    if (param_2 == 0x180) {
      uVar1 = FUN_00482fc8(4,2);
      goto LAB_00479507;
    }
    if (param_2 != 0x183) {
      if (param_2 == 0x187) {
        uVar1 = FUN_00479252((int *)param_1);
      }
      else if (param_2 == 0x18c) {
        uVar1 = FUN_004791be((int *)param_1);
      }
      else if (param_2 == 0x18d) {
        uVar1 = FUN_004792ea((int *)param_1);
      }
      else {
        if (param_2 != 0x1e4) goto LAB_0047948f;
        uVar1 = FUN_004793cc();
      }
      goto LAB_00479507;
    }
  }
  uVar1 = FUN_00482fc8(2,0);
LAB_00479507:
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


