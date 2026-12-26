
/* ==== FUN_10013a51 @ 10013a51 ==== 
 * signature: uint __cdecl FUN_10013a51(uint param_1)
 * body: 10013a51-10013ac0
 */

uint __cdecl FUN_10013a51(uint param_1)

{
  int iVar1;
  CHAR local_c;
  undefined1 local_b;
  CHAR local_6;
  undefined1 local_5;
  
  if (param_1 < 0x100) {
    if ((0x40 < (int)param_1) && ((int)param_1 < 0x5b)) {
      return param_1 + 0x20;
    }
  }
  else {
    local_6 = (CHAR)(param_1 >> 8);
    local_5 = (undefined1)param_1;
    if (((*(byte *)((int)&DAT_1001cd20 + (param_1 >> 8 & 0xff) + 1) & 4) != 0) &&
       (iVar1 = FUN_10012dff(DAT_1001ce28,0x100,&local_6,2,&local_c,2,DAT_1001ce24), iVar1 != 0)) {
      return (uint)CONCAT11(local_c,local_b);
    }
  }
  return param_1;
}


