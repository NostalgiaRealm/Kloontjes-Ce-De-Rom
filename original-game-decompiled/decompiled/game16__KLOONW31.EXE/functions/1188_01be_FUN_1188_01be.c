
/* ==== FUN_1188_01be @ 1188:01be ==== 
 * signature: undefined __stdcall16far FUN_1188_01be(undefined2 param_1, ulong * param_2, int * param_3)
 * body: 1188:01be-1188:0284;1188:0286-1188:02a7
 */

void __stdcall16far FUN_1188_01be(undefined2 param_1,ulong *param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 local_12;
  
  uVar5 = (undefined2)((ulong)**(undefined4 **)*(undefined4 *)&DAT_1628_2a10 >> 0x10);
  iVar4 = (int)**(undefined4 **)*(undefined4 *)&DAT_1628_2a10;
  if ((*(int *)(iVar4 + 4) != 1) || (param_2 != (ulong *)0x0)) {
    if (param_2 == (ulong *)0x0) {
      param_2 = (ulong *)*(undefined4 *)(iVar4 + 6);
    }
    if (param_3 == (int *)0x0) {
      param_3 = (int *)*(undefined4 *)((int)*(undefined4 *)*(undefined4 *)(iVar4 + 0x16) + 0x2a);
    }
    if ((param_2 != (ulong *)0x0) && (param_3 != (int *)0x0)) {
      iVar4 = (int)((ulong)param_2 >> 0x10);
      uVar3 = FUN_10c0_00f4(0x8006,(ulong *)param_2,iVar4);
      if ((char)uVar3 != '\0') {
        puVar1 = *(undefined4 **)param_2;
        uVar5 = *(undefined2 *)((int)(ulong *)param_2 + 2);
        uVar6 = (undefined2)((ulong)param_3 >> 0x10);
        local_12 = (undefined4 *)CONCAT22(uVar5,puVar1);
        puVar2 = (undefined4 *)*param_3;
        iVar4 = ((int *)param_3)[1];
        *local_12 = 0xffffffff;
        *(undefined2 *)(puVar1 + 1) = 5;
        if (*(int *)((int)puVar2 + 6) == 1) {
          FUN_15e8_4426((int *)param_2);
        }
        else {
          FUN_1188_0364(param_2,(undefined4 *)(int *)param_3,uVar6);
        }
        *puVar1 = *puVar2;
      }
    }
  }
  return;
}


