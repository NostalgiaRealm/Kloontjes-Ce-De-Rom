
/* ==== FUN_15f8_9170 @ 15f8:9170 ==== 
 * signature: uint __stdcall16far FUN_15f8_9170(int * param_1, undefined2 param_2)
 * body: 15f8:9170-15f8:91b8;15f8:91ba-15f8:91c0
 */

/* WARNING: Removing unreachable block (ram,0x15f891ae) */

uint __stdcall16far FUN_15f8_9170(int *param_1,undefined2 param_2)

{
  uint in_AX;
  long lVar1;
  
  if (((0 < *param_1) && (in_AX = FUN_10a0_09c0(), *param_1 <= (int)in_AX)) && (0 < param_1[1])) {
    lVar1 = FUN_1520_0062(*param_1);
    in_AX = param_1[1];
    if ((int)in_AX <= lVar1) {
      return CONCAT11((char)(in_AX >> 8),1);
    }
  }
  return in_AX & 0xff00;
}


