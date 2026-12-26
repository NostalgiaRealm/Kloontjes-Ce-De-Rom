
/* ==== FUN_1448_1dca @ 1448:1dca ==== 
 * signature: long __stdcall16far FUN_1448_1dca(char * param_1, int * param_2)
 * body: 1448:1dca-1448:1e41
 */

long __stdcall16far FUN_1448_1dca(char *param_1,int *param_2)

{
  int iVar1;
  undefined2 uVar2;
  int unaff_SS;
  long lVar3;
  byte local_148 [262];
  undefined1 local_42 [58];
  undefined2 local_8;
  byte *local_6;
  
  local_6 = (byte *)0x0;
  lVar3 = FUN_1450_125c((int)local_42,unaff_SS,param_2);
  local_8 = (undefined2)((ulong)lVar3 >> 0x10);
  if (lVar3 == 0) {
    iVar1 = 0;
    if (param_1 != (char *)0x0) {
      FUN_1450_163a((char *)local_148,unaff_SS,(char *)param_1,(int)((ulong)param_1 >> 0x10));
      local_6 = local_148;
      iVar1 = unaff_SS;
    }
    iVar1 = FUN_1488_0972((long *)0x0,0,local_6,iVar1,((int *)param_2)[2]);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 0x7de;
      local_8 = 0x8004;
    }
    FUN_1450_13aa((undefined1 *)CONCAT22(unaff_SS,local_42));
    lVar3 = CONCAT22(local_8,uVar2);
  }
  return lVar3;
}


