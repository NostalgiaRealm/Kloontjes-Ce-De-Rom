
/* ==== FUN_15c8_e11e @ 15c8:e11e ==== 
 * signature: uint __stdcall16far FUN_15c8_e11e(undefined4 * param_1, int param_2, undefined2 param_3)
 * body: 15c8:e11e-15c8:e1d4
 */

uint __stdcall16far FUN_15c8_e11e(undefined4 *param_1,int param_2,undefined2 param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  long local_e [2];
  undefined4 local_6;
  
  local_6 = *(undefined4 *)(param_2 + 0xe);
  uVar1 = FUN_15d0_0368((long *)CONCAT22(unaff_SS,local_e),CONCAT22(param_3,param_2));
  if (uVar1 == 0) {
    do {
      if (local_e[0] == 0x696d6170) break;
      uVar1 = FUN_15c8_e098((long *)CONCAT22(unaff_SS,local_e),CONCAT22(param_3,param_2));
    } while (uVar1 == 0);
    if (uVar1 == 0) {
      uVar1 = FUN_10c8_0704(8,0,local_6);
      if (uVar1 == 0) {
        uVar1 = FUN_1078_04ea();
        if (uVar1 == 0) {
          if (*(char *)(param_2 + 0x84) != '\0') {
            FUN_15c8_e104(param_1);
          }
          uVar3 = (undefined2)((ulong)param_1 >> 0x10);
          puVar2 = (undefined4 *)param_1;
          if ((puVar2[1] == -1) || (puVar2[1] == 0)) {
            uVar1 = 0xcf;
          }
          else {
            uVar1 = FUN_1078_0530((int)puVar2[1],(int)((ulong)puVar2[1] >> 0x10),local_6);
          }
        }
      }
    }
  }
  return uVar1;
}


