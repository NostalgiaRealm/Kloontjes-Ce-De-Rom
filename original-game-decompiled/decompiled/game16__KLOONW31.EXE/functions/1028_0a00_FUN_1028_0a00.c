
/* ==== FUN_1028_0a00 @ 1028:0a00 ==== 
 * signature: undefined4 __stdcall16far FUN_1028_0a00(int * param_1, undefined2 param_2, int * param_3)
 * body: 1028:0a00-1028:0ab4;1028:0ab6-1028:0af7
 */

undefined4 __stdcall16far FUN_1028_0a00(int *param_1,undefined2 param_2,int *param_3)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  ulong *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  uint *puVar8;
  
  uVar2 = DAT_1628_0b64;
  uVar6 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2a10 >> 0x10);
  iVar3 = (int)*(undefined4 *)*DAT_1628_2a10;
  uVar7 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(iVar3 + 0x16) >> 0x10);
  iVar4 = (int)*(undefined4 *)*(undefined4 *)(iVar3 + 0x16);
  piVar1 = (int *)*(int *)(iVar4 + 0x2a);
  iVar4 = *(int *)(iVar4 + 0x2c);
  puVar5 = (ulong *)*(undefined2 *)(iVar3 + 6);
  iVar3 = *(int *)(iVar3 + 8);
  DAT_1628_0b64 = 0;
  if ((param_3 == (int *)0x0) || ((piVar1 == (int *)param_3 && (iVar4 == param_3._2_2_)))) {
    if (*(long *)*puVar5 != **(long **)piVar1) {
      FUN_1188_01be(5,(ulong *)CONCAT22(iVar3,puVar5),(int *)CONCAT22(iVar4,piVar1));
    }
  }
  else {
    puVar8 = FUN_1130_05c4(7);
    iVar3 = (int)((ulong)puVar8 >> 0x10);
    *param_1 = (int)(uint *)puVar8;
    param_1[1] = iVar3;
    puVar5 = (ulong *)*param_1;
    if (iVar3 == 0 && puVar5 == (ulong *)0x0) {
      iVar3 = 0;
      iVar4 = 0;
      goto LAB_1028_0ae8;
    }
    *(long *)*puVar5 = **(long **)param_3 + 1;
    *(undefined2 *)((int)*puVar5 + 4) = 5;
    FUN_1188_01be(5,(ulong *)CONCAT22(iVar3,puVar5),param_3);
  }
  iVar4 = *(int *)((int)puVar5 + 2);
  iVar3 = (int)*puVar5 + 6;
LAB_1028_0ae8:
  DAT_1628_0b64 = uVar2;
  return CONCAT22(iVar4,iVar3);
}


