
/* ==== FUN_15f0_3b3e @ 15f0:3b3e ==== 
 * signature: undefined __stdcall16far FUN_15f0_3b3e(int param_1, undefined4 * param_2)
 * body: 15f0:3b3e-15f0:3c0b
 */

void __stdcall16far FUN_15f0_3b3e(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 local_a;
  
  iVar5 = FUN_10a8_1a3e(param_1);
  local_a = (long *)CONCAT22(DAT_1628_1d9a,(long *)0xbcba);
  if (*(long *)0xbcba + 0x10 < *(long *)0xbcb6) {
    cVar4 = '\x01';
  }
  else {
    uVar6 = FUN_12e0_04f8(0x10);
    cVar4 = (char)uVar6;
  }
  if (cVar4 != '\0') {
    *local_a = *local_a + 0x10;
    uVar3 = DAT_1628_1d9a;
    *(long *)0xbcc2 = *(long *)0xbcc2 + 2;
    piVar2 = (int *)*(undefined4 *)0xbcb2;
    iVar1 = ((int *)piVar2)[1];
    puVar7 = (undefined4 *)((int)*local_a - (*(int *)0xbcc2 * 8 - *piVar2));
    FUN_1120_0a98((ulong)(uint)((*(int *)0xbcc2 + -2) * 8),(undefined2 *)CONCAT22(iVar1,puVar7 + 4),
                  (undefined2 *)CONCAT22(iVar1,puVar7));
    *puVar7 = 8;
    puVar7[1] = 0x74;
    puVar7[2] = 8;
    puVar7[3] = (long)iVar5;
    FUN_15f0_3c0c(param_2);
  }
  return;
}


