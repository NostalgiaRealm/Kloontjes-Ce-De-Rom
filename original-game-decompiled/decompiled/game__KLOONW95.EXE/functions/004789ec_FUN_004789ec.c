
/* ==== FUN_004789ec @ 004789ec ==== 
 * signature: undefined __stdcall FUN_004789ec(int * param_1, short param_2, char param_3, int * param_4)
 * body: 004789ec-00478a5b
 */

void FUN_004789ec(int *param_1,short param_2,char param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_8;
  
  if (param_3 == '\0') {
    iVar4 = param_2 * 8 + *param_1;
    iVar2 = *(int *)(iVar4 + 0x18);
    *param_4 = *(int *)(iVar4 + 0x14);
    param_4[1] = iVar2;
    FUN_0048262f(param_4);
  }
  else {
    uVar3 = FUN_00481866(param_4,&local_8);
    if ((char)uVar3 == '\0') {
      FUN_004816b1(7);
    }
    else {
      puVar1 = (undefined4 *)(*param_1 + 0x14 + param_2 * 8);
      *puVar1 = 4;
      puVar1[1] = local_8;
    }
  }
  return;
}


