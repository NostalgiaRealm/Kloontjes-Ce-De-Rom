
/* ==== FUN_1210_0174 @ 1210:0174 ==== 
 * signature: uint __stdcall16far FUN_1210_0174(int param_1)
 * body: 1210:0174-1210:01e8
 */

uint __stdcall16far FUN_1210_0174(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  
  piVar2 = (int *)*(undefined4 *)0x4640;
  iVar1 = ((int *)piVar2)[1];
  iVar3 = *piVar2 + param_1 * 6;
  puVar4 = (uint *)(iVar3 + -6);
  if (*(char *)(iVar3 + -4) != '\0') {
    uVar5 = FUN_15d8_2214(param_1 - 1);
    *puVar4 = uVar5 >> 8;
    iVar6 = FUN_15d8_22fe(param_1 - 1);
    if (iVar6 == 0) {
      *(undefined1 *)(iVar3 + -4) = 0;
      *puVar4 = *(uint *)(iVar3 + -2);
    }
  }
  return *puVar4;
}


