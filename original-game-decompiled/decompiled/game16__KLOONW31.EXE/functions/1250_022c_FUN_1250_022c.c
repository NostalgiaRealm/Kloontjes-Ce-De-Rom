
/* ==== FUN_1250_022c @ 1250:022c ==== 
 * signature: undefined __stdcall16far FUN_1250_022c(ulong * param_1, undefined4 * param_2, int param_3, int param_4)
 * body: 1250:022c-1250:0304;1250:0306-1250:0333
 */

void __stdcall16far FUN_1250_022c(ulong *param_1,undefined4 *param_2,int param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  
  iVar2 = *(int *)&DAT_1628_2b18;
  uVar3 = *(undefined2 *)((int)(undefined4 *)&DAT_1628_2b18 + 2);
  if ((param_4 != 0) ||
     ((*(byte *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 0x82) + 0x13) & 1) != 0)) {
    if (param_3 != 0 || param_2 != (undefined4 *)0x0) {
      param_1 = (ulong *)FUN_1060_03fe((int)param_2[1],(int)((ulong)param_2[1] >> 0x10),
                                       (int)*param_2,(int)((ulong)*param_2 >> 0x10));
    }
    if (param_1 != (ulong *)0x0) {
      FUN_1138_04ca((ulong *)*(undefined4 *)&DAT_1628_0f9c,param_1);
      FUN_1010_096a((ulong *)*(undefined4 *)&DAT_1628_0f9c,
                    *(undefined4 *)(*(int *)(iVar2 + 0x5a) * 4 + -0x868));
      FUN_10f0_038a((undefined4 *)*(undefined4 *)&DAT_1628_0f9c);
      if (param_4 == 0) {
        FUN_1270_02a8((ulong *)*(undefined4 *)(iVar2 + 0x7a),(ulong *)*(undefined4 *)&DAT_1628_0f9c,
                      (ulong *)*(undefined4 *)(iVar2 + 0x7a));
      }
      else {
        FUN_1248_099c((ulong *)*(undefined4 *)(iVar2 + 0x7a),(ulong *)*(undefined4 *)&DAT_1628_0f9c,
                      (ulong *)*(undefined4 *)(iVar2 + 0x7a));
        pbVar1 = (byte *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 0x82) + 0x13);
        *pbVar1 = *pbVar1 | 1;
        *(byte *)&DAT_1628_2bfa = *(byte *)&DAT_1628_2bfa | 0x40;
        *(undefined2 *)&DAT_1628_0414 = 0xffff;
      }
      if (param_3 != 0 || param_2 != (undefined4 *)0x0) {
        FUN_1060_0834((ulong *)param_1,(int)((ulong)param_1 >> 0x10));
      }
    }
  }
  return;
}


