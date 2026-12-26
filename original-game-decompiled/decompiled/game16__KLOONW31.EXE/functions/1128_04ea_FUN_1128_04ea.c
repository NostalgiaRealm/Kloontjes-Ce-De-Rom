
/* ==== FUN_1128_04ea @ 1128:04ea ==== 
 * signature: long * __stdcall16far FUN_1128_04ea(long * param_1, undefined2 param_2, long * param_3)
 * body: 1128:04ea-1128:05ac;1128:05ae-1128:05d7
 */

long * __stdcall16far FUN_1128_04ea(long *param_1,undefined2 param_2,long *param_3)

{
  int iVar1;
  long *plVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  plVar2 = (long *)param_3;
  if ((-1 < (int)plVar2[1]) || (*(int *)((int)plVar2 + 0xe) != -0x4000)) {
    if (((DAT_1628_0f72 != 0) &&
        (((0 < (int)plVar2[1] && (*(int *)((int)plVar2 + 2) == 0)) && (*param_3 != 0x7fff)))) &&
       ((*(int *)((int)plVar2 + 2) != 0 || ((*(byte *)((int)plVar2 + 1) & 0x80) == 0)))) {
      puVar4 = (undefined2 *)FUN_1328_00aa((int)*param_3);
      iVar1 = (int)((ulong)puVar4 >> 0x10);
      if (iVar1 != 0 || (undefined2 *)puVar4 != (undefined2 *)0x0) {
        return (long *)CONCAT22(((undefined2 *)puVar4)[1],(long *)*puVar4);
      }
    }
    FUN_1008_08fc((undefined2 *)CONCAT22(param_2,param_1),0,0x4c);
    if ((int)plVar2[1] < 0) {
      FUN_1008_05b0((undefined2 *)CONCAT22(param_2,param_1),(undefined2 *)param_3,0x32);
    }
    else {
      FUN_1008_05b0((undefined2 *)CONCAT22(param_2,param_1),(undefined2 *)param_3,0xe);
      *(byte *)((int)param_1 + 5) = *(byte *)((int)param_1 + 5) | 0x80;
      *(undefined2 *)(param_1 + 8) = 1;
      *(undefined2 *)((int)param_1 + 0x22) = 1;
      *(undefined2 *)(param_1 + 9) = 1;
      *(undefined4 *)((int)param_1 + 0x2a) = DAT_1628_0f12;
    }
    *(undefined2 *)((int)param_1 + 0xe) = 0xc000;
    *(undefined2 *)((int)param_1 + 0x32) = 0x10;
    param_3 = (long *)CONCAT22(param_2,param_1);
  }
  return param_3;
}


