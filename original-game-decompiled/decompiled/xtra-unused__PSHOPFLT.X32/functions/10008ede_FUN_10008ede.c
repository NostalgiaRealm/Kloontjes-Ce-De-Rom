
/* ==== FUN_10008ede @ 10008ede ==== 
 * signature: undefined4 __stdcall FUN_10008ede(int param_1)
 * body: 10008ede-10008f76
 */

undefined4 FUN_10008ede(int param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 local_8;
  
  iVar1 = *(int *)(param_1 + 4);
  puVar2 = (undefined2 *)
           (**(code **)(**(int **)(iVar1 + 0x18) + 0x20))
                     (*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x2c));
  if (puVar2 != (undefined2 *)0x0) {
    FUN_100082d3(puVar2);
    (**(code **)(**(int **)(iVar1 + 0x18) + 0x24))
              (*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x2c));
    local_8 = 0;
  }
  if (*(char *)(iVar1 + 0x2a) != '\0') {
    *(undefined1 *)(iVar1 + 0x2a) = 0;
    FUN_1000a158();
  }
  return local_8;
}


