
/* ==== FUN_15f0_dff4 @ 15f0:dff4 ==== 
 * signature: undefined __stdcall16far FUN_15f0_dff4(char param_1, char param_2, int * param_3, undefined2 * param_4, undefined2 param_5, long param_6)
 * body: 15f0:dff4-15f0:e004;15f0:e006-15f0:e08c;15f0:e08e-15f0:e09c;15f0:e09e-15f0:e117
 */

void __stdcall16far
FUN_15f0_dff4(char param_1,char param_2,int *param_3,undefined2 *param_4,undefined2 param_5,
             long param_6)

{
  char cVar1;
  uint uVar2;
  undefined2 unaff_SS;
  uint *puVar3;
  long local_14;
  undefined4 local_10;
  uint local_c;
  ulong local_a;
  
  if (param_6 < 2) {
LAB_15f0_e10e:
    FUN_14f0_013c();
    return;
  }
  local_14 = (long)(int)param_4[6];
  local_10 = *(long *)(param_4 + 7);
  FUN_15e8_9cbe((long *)CONCAT22(unaff_SS,&local_14));
  if ((local_14 != 8) || (local_10 < 0x2b)) goto LAB_15f0_e10e;
  puVar3 = FUN_15e8_b068((uint *)CONCAT22(unaff_SS,&local_c),'\0',(uint)local_10,param_3);
  if (puVar3 == (uint *)0x0) {
    local_a = 0;
    if (param_2 == '\0') {
      if ((local_10._2_2_ != 0) ||
         (((uint)local_10 != 0x96 &&
          ((0x96 < (uint)local_10 ||
           (((cVar1 = (char)local_10, cVar1 != '[' && (cVar1 != 'u')) && (cVar1 != -0x7e))))))))
      goto LAB_15f0_e0f6;
    }
    else if (((local_10._2_2_ != 0) || ((uint)local_10 < 0x5a)) ||
            ((1 < (uint)local_10 - 0x5a && (uint)local_10 != 0x5c &&
             (((uint)local_10 != 0x82 &&
              (((uint)local_10 - 0x82 < 0x14 || ((uint)local_10 != 0x96 && (uint)local_10 != 0x97)))
              ))))) goto LAB_15f0_e0f6;
    local_a = 1;
    goto LAB_15f0_e0f6;
  }
  uVar2 = (byte)*puVar3 & 0xf;
  local_a = (ulong)CONCAT12(0xfffe < uVar2,uVar2 + 1);
  if ((int)((uint *)puVar3)[3] < 0) {
    if (param_2 != '\0') goto LAB_15f0_e081;
  }
  else {
    if (local_10 == 0x5a) goto LAB_15f0_e0f6;
    param_1 = param_1 - param_2;
LAB_15f0_e081:
    if (param_1 == '\0') goto LAB_15f0_e0f6;
  }
  local_a = 0;
LAB_15f0_e0f6:
  *param_4 = 4;
  *(ulong *)(param_4 + 1) = local_a;
  return;
}


