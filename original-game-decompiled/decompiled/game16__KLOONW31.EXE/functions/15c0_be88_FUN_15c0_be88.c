
/* ==== FUN_15c0_be88 @ 15c0:be88 ==== 
 * signature: uint __stdcall16far FUN_15c0_be88(uint param_1, int param_2, uint param_3, undefined1 * param_4, undefined2 param_5, int * param_6, int param_7, int * param_8)
 * body: 15c0:be88-15c0:beee;15c0:bef0-15c0:bfad
 */

uint __stdcall16far
FUN_15c0_be88(uint param_1,int param_2,uint param_3,undefined1 *param_4,undefined2 param_5,
             int *param_6,int param_7,int *param_8)

{
  int *piVar1;
  uint uVar2;
  undefined2 unaff_SS;
  undefined4 local_e;
  int local_a;
  uint local_8;
  undefined4 local_6;
  
  piVar1 = (int *)param_6;
  if (param_2 == 0) {
    local_6 = *(undefined1 **)param_6;
    FUN_1090_056c(param_3,(undefined4 *)param_6,(long)param_7,param_8);
    uVar2 = *param_6 - param_3;
    if (((undefined1 *)uVar2 != (undefined1 *)local_6) ||
       (param_3 = uVar2, piVar1[1] != local_6._2_2_)) {
LAB_15c0_bee7:
      return uVar2 & 0xff00;
    }
  }
  else {
    local_a = 0;
    if (0 < param_2) {
      do {
        local_e = (undefined1 *)CONCAT22(param_5,param_4);
        FUN_1090_056c(param_1,(undefined4 *)CONCAT22(unaff_SS,&local_e),(long)param_7,param_8);
        uVar2 = -((int)param_4 - (int)(undefined1 *)local_e);
        if (uVar2 != param_1) goto LAB_15c0_bee7;
        local_e = (undefined1 *)CONCAT22(param_5,param_4);
        local_6 = (undefined1 *)CONCAT22(piVar1[1],(undefined1 *)(local_a + *param_6));
        local_8 = param_1;
        uVar2 = param_1;
        if (0 < (int)param_1) {
          do {
            *local_6 = *local_e;
            local_e = (undefined1 *)CONCAT22(local_e._2_2_,(undefined1 *)local_e + 1);
            local_6 = (undefined1 *)CONCAT22(local_6._2_2_,(undefined1 *)local_6 + param_2);
            uVar2 = uVar2 - 1;
          } while (uVar2 != 0);
        }
        local_a = local_a + 1;
      } while (local_a < param_2);
    }
    *param_6 = *param_6 + param_3;
    piVar1[1] = piVar1[1];
  }
  return (uint)CONCAT31((uint3)(byte)(param_3 >> 8),1);
}


