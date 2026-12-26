
/* ==== FUN_1200_0f7a @ 1200:0f7a ==== 
 * signature: undefined __stdcall16far FUN_1200_0f7a(int * param_1, undefined2 param_2, ulong * param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, int * param_10)
 * body: 1200:0f7a-1200:1026
 */

void __stdcall16far
FUN_1200_0f7a(int *param_1,undefined2 param_2,ulong *param_3,undefined4 param_4,undefined4 param_5,
             undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
             int *param_10)

{
  int *piVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  long *plVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = (int)param_6;
  iVar6 = (int)((ulong)param_6 >> 0x10);
  plVar4 = FUN_1200_0142(0,param_9,(int)param_5,(int)((ulong)param_5 >> 0x10),iVar5,iVar6);
  if ((int)((ulong)plVar4 >> 0x10) != 0 || (long *)plVar4 != (long *)0x0) {
    uVar3 = (undefined2)((ulong)param_9 >> 0x10);
    uVar2 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)*DAT_1628_2a10 + 0x16);
    if (*(int *)((int)uVar2 + 0x20) != *(int *)((int)param_9 + 0x20)) {
      piVar1 = (int *)*(undefined4 *)((int)param_9 + 0x2a);
      param_1 = (int *)piVar1;
      param_2 = (undefined2)((ulong)piVar1 >> 0x10);
    }
    FUN_1050_152e((int *)0x0,(int *)CONCAT22(param_2,param_1),
                  (ulong *)CONCAT22((int)param_4,param_3),(uint)((ulong)param_4 >> 0x10),param_5,
                  param_6,param_7,param_8,(int *)*plVar4,param_10);
    FUN_1040_0092((undefined4 *)CONCAT22(param_2,param_1),param_5,iVar5,iVar6,param_5,iVar5,iVar6,
                  *plVar4);
  }
  if (plVar4 != (long *)0x0) {
    FUN_1140_0996(plVar4);
  }
  return;
}


