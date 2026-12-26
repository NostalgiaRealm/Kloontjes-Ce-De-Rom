
/* ==== FUN_004f8cdb @ 004f8cdb ==== 
 * signature: undefined __stdcall FUN_004f8cdb(undefined4 * param_1)
 * body: 004f8cdb-004f8d0f
 */

void FUN_004f8cdb(undefined4 *param_1)

{
  if (*(int *)((int)param_1 + 0x9e) == 0) {
    *(undefined2 *)(*(int *)((int)param_1 + 0x8a) + 0x2e) = 0;
    *(undefined2 *)(*(int *)((int)param_1 + 0x8a) + 0x30) = 0;
  }
  else {
    FUN_0044c67e((int *)*param_1);
  }
  *(int *)((int)param_1 + 0x9e) = 2;
  return;
}


