
/* ==== FUN_1350_0ce4 @ 1350:0ce4 ==== 
 * signature: undefined __stdcall16far FUN_1350_0ce4(undefined4 param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1350:0ce4-1350:0d56
 */

void __stdcall16far FUN_1350_0ce4(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  uVar4 = (undefined2)((ulong)*param_2 >> 0x10);
  iVar2 = (int)*param_2;
  iVar3 = *(int *)(iVar2 + 6) - *(int *)(iVar2 + 2);
  local_4 = *(int *)(iVar2 + 8) - *(int *)(iVar2 + 4);
  if (*(long *)(iVar2 + 0xc) != 0) {
    FUN_1148_1594((int *)CONCAT22(unaff_SS,&local_c),(int *)CONCAT22(unaff_SS,&local_8),*param_2);
    uVar1 = *(undefined4 *)((int)*param_2 + 2);
    STRETCHDIBITS((undefined2 *)&DAT_1628_1148,param_1,0,local_8,local_c,iVar3,local_4,0,0,iVar3,
                  local_4,(int)uVar1,(int)((ulong)uVar1 >> 0x10));
  }
  return;
}


