
/* ==== FUN_15e8_964a @ 15e8:964a ==== 
 * signature: undefined __stdcall16far FUN_15e8_964a(undefined4 * param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 15e8:964a-15e8:97ae
 */

void __stdcall16far
FUN_15e8_964a(undefined4 *param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined2 unaff_SS;
  int local_10;
  undefined4 local_e;
  uint *local_a;
  int local_6;
  char local_3;
  
  local_a = FUN_1068_05e8(1,0);
  piVar1 = (int *)*(undefined4 *)(param_3 + 4);
  local_10 = ((int *)piVar1)[1];
  uVar2 = *piVar1 + *(int *)(param_3 + 8);
  local_3 = '\0';
  do {
    while( true ) {
      uVar3 = FUN_15e8_937e((int *)CONCAT22(unaff_SS,&local_6),param_3,param_4);
      if ((char)uVar3 == '\0') goto LAB_15e8_9755;
      if (local_6 == 0x22) {
        local_e = CONCAT22((int)((ulong)*(undefined4 *)*(undefined4 *)(param_3 + 4) >> 0x10),
                           (int)*(undefined4 *)*(undefined4 *)(param_3 + 4) + *(int *)(param_3 + 8)
                           + -1);
        local_3 = '\x01';
        FUN_15e8_926a('\x01',(uint *)(uint *)*(undefined4 *)(param_3 + 4),
                      (int)((ulong)*(undefined4 *)(param_3 + 4) >> 0x10),
                      (uint *)CONCAT22(unaff_SS,&local_e),uVar2,local_10,(long *)&local_a,unaff_SS);
        goto LAB_15e8_9755;
      }
      if ((local_6 != DAT_1628_26a4) ||
         (uVar3 = FUN_14e8_0000(0xd,param_3,param_4), (char)uVar3 == '\0')) break;
      *(int *)(param_3 + 0x16) = *(int *)(param_3 + 0x16) + 1;
      local_e = CONCAT22((int)((ulong)*(undefined4 *)*(undefined4 *)(param_3 + 4) >> 0x10),
                         (int)*(undefined4 *)*(undefined4 *)(param_3 + 4) + *(int *)(param_3 + 8) +
                         -2);
      FUN_15e8_926a('\0',(uint *)(uint *)*(undefined4 *)(param_3 + 4),
                    (int)((ulong)*(undefined4 *)(param_3 + 4) >> 0x10),
                    (uint *)CONCAT22(unaff_SS,&local_e),uVar2,local_10,(long *)&local_a,unaff_SS);
      piVar1 = (int *)*(undefined4 *)(param_3 + 4);
      local_10 = ((int *)piVar1)[1];
      uVar2 = *piVar1 + *(int *)(param_3 + 8);
    }
  } while ((*(char *)0xbcb1 != '\0') || (local_6 != 0xd));
LAB_15e8_9755:
  if (local_3 == '\0') {
    FUN_15e8_97c4(0x1e);
    FUN_1068_03a2(1,(long *)&local_a,unaff_SS);
  }
  if (local_a == (uint *)0x0) {
    *param_1 = 2;
    param_1[1] = 0;
    return;
  }
  *param_1 = 1;
  param_1[1] = local_a;
  return;
}


