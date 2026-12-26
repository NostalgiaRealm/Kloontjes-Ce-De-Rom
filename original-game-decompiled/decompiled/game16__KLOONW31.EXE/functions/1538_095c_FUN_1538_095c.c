
/* ==== FUN_1538_095c @ 1538:095c ==== 
 * signature: undefined __stdcall16far FUN_1538_095c(undefined4 * param_1, int param_2)
 * body: 1538:095c-1538:09a3
 */

void __stdcall16far FUN_1538_095c(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  char cVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  
  cVar4 = FUN_15f8_bfaa('\x01',(int *)CONCAT22(unaff_SS,&param_2));
  uVar3 = DAT_1628_2592._2_2_;
  if (cVar4 != '\0') {
    puVar5 = (undefined4 *)(param_2 * 0xe + (int)DAT_1628_2592 + 0xce);
    uVar8 = (undefined2)((ulong)param_1 >> 0x10);
    puVar7 = (undefined4 *)param_1;
    for (iVar6 = 2; iVar6 != 0; iVar6 = iVar6 + -1) {
      puVar2 = puVar7;
      puVar7 = puVar7 + 1;
      puVar1 = puVar5;
      puVar5 = puVar5 + 1;
      *puVar2 = *puVar1;
    }
    *(undefined2 *)puVar7 = *(undefined2 *)puVar5;
  }
  return;
}


