
/* ==== FUN_10024f50 @ 10024f50 ==== 
 * signature: undefined __thiscall FUN_10024f50(void * this, undefined4 * param_1, int * param_2, undefined4 * param_3, int * param_4)
 * body: 10024f50-10024fb7
 */

void __thiscall
FUN_10024f50(void *this,undefined4 *param_1,int *param_2,undefined4 *param_3,int *param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int local_4;
  
  do {
    piVar3 = (int *)((int)this + 0xc);
    local_4 = 2;
    piVar1 = param_4;
    puVar2 = param_3;
    piVar4 = param_2;
    puVar5 = param_1;
    do {
      if (*piVar4 < *piVar3) {
        *puVar5 = *(undefined4 *)((int)this + 8);
        *piVar4 = *piVar3;
      }
      if (*piVar1 < piVar3[2]) {
        *puVar2 = *(undefined4 *)((int)this + 8);
        *piVar1 = piVar3[2];
      }
      puVar2 = puVar2 + 1;
      piVar1 = piVar1 + 1;
      piVar3 = piVar3 + 1;
      puVar5 = puVar5 + 1;
      piVar4 = piVar4 + 1;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
    this = *(void **)((int)this + 4);
  } while (this != (void *)0x0);
  return;
}


