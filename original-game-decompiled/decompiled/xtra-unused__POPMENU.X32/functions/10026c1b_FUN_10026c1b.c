
/* ==== FUN_10026c1b @ 10026c1b ==== 
 * signature: int __fastcall FUN_10026c1b(void * param_1)
 * body: 10026c1b-10026c89
 */

int __fastcall FUN_10026c1b(void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  FUN_10028ec7(param_1);
  iVar1 = FUN_10002ca0(*(int *)((int)param_1 + 0x18));
  iVar2 = FUN_10002ca0((int)param_1 + 0x334);
  iVar3 = FUN_10002ca0((int)param_1 + 0x234);
  iVar4 = FUN_10002ca0((int)param_1 + 0x1c);
  return iVar1 + iVar2 + iVar3 + iVar4 + 0x30;
}


