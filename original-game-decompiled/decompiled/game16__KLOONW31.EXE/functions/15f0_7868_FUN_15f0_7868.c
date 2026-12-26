
/* ==== FUN_15f0_7868 @ 15f0:7868 ==== 
 * signature: undefined2 __stdcall16far FUN_15f0_7868(uint param_1)
 * body: 15f0:7868-15f0:78c6;15f0:78c8-15f0:78d5
 */

undefined2 __stdcall16far FUN_15f0_7868(uint param_1)

{
  int iVar1;
  undefined2 *puVar2;
  int *piVar3;
  long *plVar4;
  undefined2 uVar5;
  
  if (0 < *(int *)0xbcc2) {
    piVar3 = (int *)*(undefined4 *)0xbcb2;
    iVar1 = ((int *)piVar3)[1];
    plVar4 = (long *)(*(int *)0xbcba - (*(int *)0xbcc2 * 8 - *piVar3));
    if (*plVar4 == 6) {
      puVar2 = (undefined2 *)((int)*(undefined4 *)**(undefined4 **)(plVar4 + 1) + 4);
      uVar5 = (*(code *)*puVar2)();
      if ((char)uVar5 != '\0') {
        return CONCAT11((char)((uint)uVar5 >> 8),1);
      }
    }
  }
  uVar5 = FUN_15f0_7a58(param_1);
  return uVar5;
}


