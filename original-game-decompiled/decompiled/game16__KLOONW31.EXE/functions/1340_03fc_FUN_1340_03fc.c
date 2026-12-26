
/* ==== FUN_1340_03fc @ 1340:03fc ==== 
 * signature: undefined __stdcall16far FUN_1340_03fc(long param_1, undefined4 param_2, int * param_3)
 * body: 1340:03fc-1340:0454;1340:0456-1340:046a
 */

void __stdcall16far FUN_1340_03fc(long param_1,undefined4 param_2,int *param_3)

{
  undefined2 uVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  
  uVar5 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
  iVar3 = (int)*(undefined4 *)&DAT_1628_2b18;
  plVar4 = (long *)(iVar3 + 0x3e);
  if (*plVar4 != param_1) {
    lVar2 = *plVar4;
    uVar1 = *(undefined2 *)(iVar3 + 0x40);
    *plVar4 = param_1;
    FUN_1340_0122(param_2,param_3,4);
    uVar5 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
    iVar3 = (int)*(undefined4 *)&DAT_1628_2b18;
    *(undefined2 *)(iVar3 + 0x3e) = (int)lVar2;
    *(undefined2 *)(iVar3 + 0x40) = uVar1;
    return;
  }
  FUN_1340_0122(param_2,param_3,4);
  return;
}


