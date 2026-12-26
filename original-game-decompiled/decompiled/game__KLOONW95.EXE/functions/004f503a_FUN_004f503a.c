
/* ==== FUN_004f503a @ 004f503a ==== 
 * signature: undefined __stdcall FUN_004f503a(short param_1, short param_2)
 * body: 004f503a-004f50ce
 */

void FUN_004f503a(short param_1,short param_2)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  int local_4;
  
  puVar3 = (uint *)0x0;
  if (DAT_0053191a != '\0') {
    if (((1 < DAT_0053191c) && (local_4 = FUN_0045d839(DAT_00531a3a,DAT_0053191c), local_4 != 0)) &&
       (*(int **)(local_4 + 0x76) != (int *)0x0)) {
      puVar3 = FUN_00405f40(*(int **)(local_4 + 0x76));
    }
    if (((*(int **)(DAT_0052d490 + 0xaa) != (int *)0x0) &&
        (piVar1 = FUN_0049a08e(*(int **)(DAT_0052d490 + 0xaa),param_1), piVar1 != (int *)0x0)) &&
       (puVar2 = (uint *)FUN_0049a120(piVar1,param_2 + -1), puVar2 != (uint *)0x0)) {
      FUN_004f3fde(puVar2,'\0',0xffffffff);
    }
    if (puVar3 != (uint *)0x0) {
      FUN_00405f92(*(int **)(local_4 + 0x76),puVar3);
    }
  }
  return;
}


