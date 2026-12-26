
/* ==== FUN_15e0_78d6 @ 15e0:78d6 ==== 
 * signature: undefined __stdcall16far FUN_15e0_78d6(int param_1, undefined2 param_2)
 * body: 15e0:78d6-15e0:79c3
 */

void __stdcall16far FUN_15e0_78d6(int param_1,undefined2 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  int local_a;
  int iStack_8;
  undefined2 local_6;
  int local_4;
  
  iStack_8 = (int)((ulong)*(undefined4 *)(param_1 + 2) >> 0x10);
  local_a = (int)*(undefined4 *)(param_1 + 2);
  puVar2 = (undefined4 *)FUN_1498_0656(&local_6,CONCAT22(iStack_8 + -1,local_a));
  uVar1 = *puVar2;
  iVar4 = *(int *)((int)puVar2 + 2);
  do {
    if (iVar4 == 0) {
      return;
    }
    local_a = (int)uVar1;
    if (*(int *)(param_1 + 6) <= local_a) {
      if (*(int *)(param_1 + 6) != local_a) {
        return;
      }
      iStack_8 = (int)((ulong)uVar1 >> 0x10);
      if (*(int *)(param_1 + 8) < iStack_8) {
        return;
      }
    }
    if ((((*(char *)(param_1 + 0x12) == '\0') ||
         (*(char *)(local_a * 0x18 + (int)*(undefined4 *)*DAT_1628_2592 + 0x10) == '\0')) ||
        (*(char *)(param_1 + 0x13) != '\0')) &&
       ((iVar3 = FUN_1010_0052(uVar1), local_4 = iVar4, *(char *)(iVar3 + 0xe) != '\0' &&
        (*(uint *)(iVar3 + 0xc) = *(uint *)(iVar3 + 0xc) & 0xef77, (*(byte *)(iVar3 + 0xc) & 4) != 0
        )))) {
      FUN_1010_026e(uVar1);
      *(uint *)(iVar3 + 0xc) = *(uint *)(iVar3 + 0xc) & 0xfefb;
      FUN_1040_0814(1,uVar1);
    }
    puVar2 = (undefined4 *)FUN_1498_0656(&local_6,uVar1);
    uVar1 = *puVar2;
    iVar4 = *(int *)((int)puVar2 + 2);
  } while( true );
}


