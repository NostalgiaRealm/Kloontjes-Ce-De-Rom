
/* ==== FUN_1610_0a84 @ 1610:0a84 ==== 
 * signature: undefined __stdcall16far FUN_1610_0a84(uint param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 1610:0a84-1610:0ba3
 */

void __stdcall16far FUN_1610_0a84(uint param_1,undefined4 *param_2,undefined4 *param_3)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 local_6;
  
  local_6 = (char *)*param_3;
  local_a = (undefined2 *)*param_2;
  if (0 < (int)param_1) {
    while (local_6 < (char *)*(ulong *)0x2852) {
      iVar5 = (int)*local_6;
      pcVar3 = (char *)local_6;
      pcVar1 = (char *)local_6 + 1;
      uVar2 = local_6._2_2_ + (-(uint)((char *)0xfffe < (char *)local_6) & 0xd4);
      local_6 = (char *)CONCAT22(uVar2,pcVar1);
      pcVar4 = local_6;
      if (iVar5 < 0) {
        uVar6 = 1U - iVar5;
        if ((int)param_1 < (int)(1U - iVar5)) {
          uVar6 = param_1;
        }
        if (pcVar1 == (char *)0xffff) {
          uVar2 = uVar2 + 0xd4;
        }
        local_6 = (char *)CONCAT22(uVar2,pcVar3 + 2);
        FUN_1008_08fc(local_a,*pcVar4,uVar6);
      }
      else {
        uVar6 = iVar5 + 1U;
        if ((int)param_1 < (int)(iVar5 + 1U)) {
          uVar6 = param_1;
        }
        if ((*(uint *)0x2854 < uVar2) ||
           ((*(uint *)0x2854 <= uVar2 && ((char *)*(undefined2 *)0x2852 < pcVar1 + (uVar6 - 1)))))
        break;
        FUN_1008_05b0(local_a,(undefined2 *)
                              CONCAT13((char)(uVar2 >> 8),CONCAT12((char)uVar2,pcVar1)),uVar6);
        local_6 = (char *)CONCAT22(uVar2,pcVar1 + uVar6);
      }
      local_a = (undefined2 *)
                CONCAT22((int)((ulong)local_a >> 0x10),
                         (undefined2 *)((int)(undefined2 *)local_a + uVar6));
      param_1 = param_1 - uVar6;
      if ((int)param_1 < 1) break;
    }
  }
  *param_3 = local_6;
  *param_2 = local_a;
  return;
}


