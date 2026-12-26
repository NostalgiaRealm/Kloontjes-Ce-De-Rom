
/* ==== FUN_15c8_bba8 @ 15c8:bba8 ==== 
 * signature: long __stdcall16far FUN_15c8_bba8(long param_1, int param_2, int param_3, undefined4 * param_4, undefined4 * param_5, int param_6, undefined4 * param_7)
 * body: 15c8:bba8-15c8:bbbc;15c8:bbbe-15c8:bc36;15c8:bc38-15c8:bcb6
 */

long __stdcall16far
FUN_15c8_bba8(long param_1,int param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
             int param_6,undefined4 *param_7)

{
  undefined2 *puVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = CONCAT22(param_3,param_2);
  if (param_6 == 0) {
    if ((param_2 == 0x44c) && (param_3 == -0x7ffc)) {
      puVar1 = (undefined2 *)((int)*param_7 + 0x14);
      lVar2 = (*(code *)*puVar1)();
    }
    else {
      puVar1 = (undefined2 *)((int)*param_7 + 0x18);
      (*(code *)*puVar1)();
    }
joined_r0x15c8bc04:
    if (lVar2 != 0) goto LAB_15c8_bc6d;
  }
  else if (param_6 == 1) {
    if ((param_2 == 0x44c) && (param_3 == -0x7ffc)) {
      puVar1 = (undefined2 *)((int)*param_7 + 0x14);
      lVar2 = (*(code *)*puVar1)();
    }
    else {
      puVar1 = (undefined2 *)((int)*param_7 + 0x18);
      (*(code *)*puVar1)();
    }
    goto joined_r0x15c8bc04;
  }
  if (param_1 != 0) {
    puVar1 = (undefined2 *)((int)*param_4 + 0x20);
    lVar2 = (*(code *)*puVar1)();
  }
LAB_15c8_bc6d:
  puVar1 = (undefined2 *)((int)*param_5 + 0x10);
  lVar3 = (*(code *)*puVar1)();
  if (lVar2 == 0) {
    lVar2 = lVar3;
  }
  puVar1 = (undefined2 *)((int)*param_4 + 0x10);
  lVar3 = (*(code *)*puVar1)();
  if (lVar2 == 0) {
    lVar2 = lVar3;
  }
  return lVar2;
}


