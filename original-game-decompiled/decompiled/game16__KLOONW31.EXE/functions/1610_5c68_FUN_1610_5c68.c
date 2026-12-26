
/* ==== FUN_1610_5c68 @ 1610:5c68 ==== 
 * signature: undefined __stdcall16far FUN_1610_5c68(char * param_1)
 * body: 1610:5c68-1610:5cf4
 */

void __stdcall16far FUN_1610_5c68(char *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  int local_a [2];
  int local_6;
  int local_4;
  
  iVar4 = 0;
  if (*param_1 == '\x03') {
    puVar5 = (undefined4 *)*(undefined4 *)((int)*(undefined4 *)((char *)param_1 + 2) + 0x10);
    puVar5 = (undefined4 *)FUN_1090_053a((undefined4 *)puVar5,(int)((ulong)puVar5 >> 0x10));
    piVar2 = (int *)*(undefined4 *)((int)*puVar5 + 8);
    iVar4 = *piVar2;
    local_6 = ((int *)piVar2)[1];
    iVar1 = *(int *)((char *)param_1 + 0x22);
    local_a[0] = iVar1;
    iVar3 = FUN_1610_5870(iVar1,(int *)CONCAT22(unaff_SS,local_a),
                          (int)*(undefined4 *)((char *)param_1 + 2),
                          (int)((ulong)*(undefined4 *)((char *)param_1 + 2) >> 0x10));
    iVar4 = iVar1 + *(int *)(iVar3 * 4 + iVar4) + 3;
    local_4 = iVar4;
  }
  else if (*param_1 == '\f') {
    iVar4 = *(int *)((char *)param_1 + 0x22) + 0xc;
  }
  FUN_1610_5b86(iVar4,(char *)param_1,param_1._2_2_);
  return;
}


