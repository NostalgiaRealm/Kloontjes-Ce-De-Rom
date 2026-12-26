
/* ==== FUN_0042182d @ 0042182d ==== 
 * signature: int __stdcall FUN_0042182d(int * param_1)
 * body: 0042182d-00421897
 */

int FUN_0042182d(int *param_1)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  size_t sVar4;
  char local_2c [36];
  int local_8;
  
  FUN_0044b23e((short)*(undefined4 *)(*param_1 + 0x20),local_2c,0x20);
  piVar1 = *(int **)(*param_1 + 0x18);
  if (piVar1 == (int *)0x0) {
    puVar2 = *(uint **)(*param_1 + 0x28);
    if (puVar2 == (uint *)0x0) {
      local_8 = 0;
    }
    else {
      local_8 = FUN_005038a0(puVar2);
    }
  }
  else {
    iVar3 = FUN_0044c98b(piVar1,&local_8);
    if (iVar3 != 0) {
      local_8 = 0;
    }
  }
  sVar4 = _strlen(local_2c);
  return local_8 + 8 + sVar4;
}


