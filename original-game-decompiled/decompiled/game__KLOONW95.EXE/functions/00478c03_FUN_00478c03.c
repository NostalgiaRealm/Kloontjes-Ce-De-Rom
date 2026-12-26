
/* ==== FUN_00478c03 @ 00478c03 ==== 
 * signature: undefined4 __stdcall FUN_00478c03(uint * param_1, short param_2)
 * body: 00478c03-00478d3e
 */

undefined4 FUN_00478c03(uint *param_1,short param_2)

{
  undefined4 uVar1;
  
  if (param_2 < 0x170) {
    if (param_2 < 0x16e) {
      if (param_2 != 0xf2) {
LAB_00478cad:
        uVar1 = FUN_00477917(param_1,param_2,'\0');
        return uVar1;
      }
      uVar1 = FUN_004786c8((int *)param_1);
      goto LAB_00478d39;
    }
  }
  else if (param_2 < 0x179) {
    if (param_2 == 0x178) {
      uVar1 = FUN_00478a9b((int *)param_1,4,(short *)&PTR_LAB_00480048_1_00529210);
      goto LAB_00478d39;
    }
    if ((param_2 < 0x171) || (0x174 < param_2)) goto LAB_00478cad;
  }
  else {
    if (param_2 < 0x180) {
      if (param_2 == 0x17f) {
        uVar1 = FUN_00478b09((int *)param_1,4,(short *)&PTR_LAB_00480048_1_00529210);
      }
      else {
        if (param_2 != 0x179) goto LAB_00478cad;
        uVar1 = FUN_00478bb6(4,0x529210);
      }
      goto LAB_00478d39;
    }
    if (param_2 == 0x180) {
      uVar1 = FUN_00482fc8(4,4);
      goto LAB_00478d39;
    }
    if (param_2 != 0x183) {
      if (param_2 == 0x189) {
        uVar1 = FUN_00478727((int *)param_1);
      }
      else if (param_2 == 0x18a) {
        uVar1 = FUN_00478786((int *)param_1);
      }
      else if (param_2 == 0x18b) {
        uVar1 = FUN_0047881b((int *)param_1);
      }
      else if (param_2 == 0x18d) {
        uVar1 = FUN_004788b0((int *)param_1);
      }
      else {
        if (param_2 != 0x1e4) goto LAB_00478cad;
        uVar1 = FUN_00478992();
      }
      goto LAB_00478d39;
    }
  }
  uVar1 = FUN_00482fc8(2,0);
LAB_00478d39:
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


