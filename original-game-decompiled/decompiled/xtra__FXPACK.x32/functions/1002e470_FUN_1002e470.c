
/* ==== FUN_1002e470 @ 1002e470 ==== 
 * signature: undefined __thiscall FUN_1002e470(void * this, int * param_1, int * param_2)
 * body: 1002e470-1002e4e9
 */

void __thiscall FUN_1002e470(void *this,int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = *param_2;
  if (*param_2 <= *param_1) {
    iVar6 = *param_1;
  }
  *(int *)this = iVar6;
  iVar5 = param_1[1];
  if (param_1[1] <= param_2[1]) {
    iVar5 = param_2[1];
  }
  *(int *)((int)this + 4) = iVar5;
  iVar3 = param_1[2];
  if (param_2[2] <= param_1[2]) {
    iVar3 = param_2[2];
  }
  *(int *)((int)this + 8) = iVar3;
  iVar4 = param_1[3];
  if (param_2[3] <= param_1[3]) {
    iVar4 = param_2[3];
  }
  piVar1 = (int *)((int)this + 0x14);
  *(int *)((int)this + 0xc) = iVar4;
  if (iVar3 - iVar6 < 1) {
    *piVar1 = 0;
  }
  else {
    *piVar1 = iVar3 - iVar6;
  }
  piVar2 = (int *)((int)this + 0x10);
  if (iVar4 - iVar5 < 1) {
    *piVar2 = 0;
  }
  else {
    *piVar2 = iVar4 - iVar5;
  }
  *(int *)((int)this + 0x18) = *piVar2 * *piVar1;
  return;
}


