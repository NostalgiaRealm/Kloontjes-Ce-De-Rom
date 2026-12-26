
/* ==== FUN_1608_27f2 @ 1608:27f2 ==== 
 * signature: undefined __stdcall16far FUN_1608_27f2(int param_1, int * param_2, undefined2 param_3, undefined4 param_4)
 * body: 1608:27f2-1608:28c2
 */

void __stdcall16far FUN_1608_27f2(int param_1,int *param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined4 local_16;
  int *local_e;
  int iStack_c;
  int local_a;
  int local_8;
  undefined4 *local_6;
  
  FUN_12d8_0ac0((char)param_1,(undefined4 *)CONCAT22(param_3,param_2),param_4);
  local_16 = (undefined4 *)CONCAT22(DAT_1628_1e08,(undefined4 *)0x7796);
  if (*(long *)0x7796 == *(long *)0x77ec) {
    uVar4 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)*(undefined4 *)0x7796 + 0x16);
    piVar3 = (int *)*(undefined4 *)((int)uVar4 + 0x2a);
    iVar5 = *param_2;
    iVar2 = param_2[1];
    local_a = 0;
    local_e = (int *)piVar3;
    iStack_c = (int)((ulong)piVar3 >> 0x10);
    if (-1 < *(int *)(iVar5 + 6)) {
      local_6 = (undefined4 *)(iVar5 + 10);
      local_8 = 0;
      do {
        uVar6 = (undefined2)((ulong)*(undefined4 *)piVar3 >> 0x10);
        iVar1 = (int)*(undefined4 *)piVar3 + local_8;
        *(undefined4 *)(iVar1 + 10) = *local_6;
        *(undefined2 *)(iVar1 + 0xe) = *(undefined2 *)(local_6 + 1);
        local_6 = local_6 + 2;
        local_8 = local_8 + 8;
        local_a = local_a + 1;
      } while (local_a <= *(int *)(iVar5 + 6));
    }
    if (param_1 != 0) {
      uVar6 = (undefined2)((ulong)*(undefined4 *)*local_16 >> 0x10);
      iVar5 = (int)*(undefined4 *)*local_16;
      FUN_1198_069c(*(undefined2 *)(iVar5 + 10),(ulong *)*(undefined4 *)(iVar5 + 6),local_e,iStack_c
                   );
    }
  }
  return;
}


