
/* ==== FUN_1610_5e4a @ 1610:5e4a ==== 
 * signature: undefined __stdcall16far FUN_1610_5e4a(int param_1, char * param_2)
 * body: 1610:5e4a-1610:5e71
 */

void __stdcall16far FUN_1610_5e4a(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar2 = (char *)param_2;
  iVar1 = *(int *)(pcVar2 + 0x12) - *(int *)(pcVar2 + 0xe);
  if (param_1 == 0x16) {
    iVar1 = -iVar1;
  }
  FUN_1610_5b86(iVar1 + *(int *)(pcVar2 + 0x22),pcVar2,uVar3);
  return;
}


