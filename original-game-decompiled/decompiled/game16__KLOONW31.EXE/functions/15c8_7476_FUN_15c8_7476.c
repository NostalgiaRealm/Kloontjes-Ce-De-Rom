
/* ==== FUN_15c8_7476 @ 15c8:7476 ==== 
 * signature: undefined __stdcall16far FUN_15c8_7476(int * param_1, undefined2 param_2)
 * body: 15c8:7476-15c8:751f
 */

void __stdcall16far FUN_15c8_7476(int *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  iVar3 = param_1[5];
  iVar4 = param_1[6];
  if ((((*(char *)(iVar3 + 0x32) == *(char *)(iVar1 + 0x32)) &&
       (*(int *)(iVar3 + 0x34) == *(int *)(iVar1 + 0x34))) &&
      (*(char *)(iVar3 + 0x33) == *(char *)(iVar1 + 0x33))) &&
     ((*(char *)(iVar3 + 0x30) == *(char *)(iVar1 + 0x30) &&
      (*(char *)(iVar3 + 0x31) == *(char *)(iVar1 + 0x31))))) {
    FUN_1050_1856((int *)CONCAT22(param_2,param_1));
    return;
  }
  (param_1 + 0xd)[0] = 0;
  (param_1 + 0xd)[1] = 0;
  return;
}


