
/* ==== FUN_1208_0c74 @ 1208:0c74 ==== 
 * signature: undefined __stdcall16far FUN_1208_0c74(int param_1, long param_2, int param_3, undefined4 param_4, undefined2 param_5, undefined2 * param_6, undefined4 param_7)
 * body: 1208:0c74-1208:0cff
 */

void __stdcall16far
FUN_1208_0c74(int param_1,long param_2,int param_3,undefined4 param_4,undefined2 param_5,
             undefined2 *param_6,undefined4 param_7)

{
  int iVar1;
  uint *puVar2;
  
  DAT_1628_27a6 = param_7;
  DAT_1628_27aa = param_6;
  DAT_1628_27b6 = (uint)param_4 << 4;
  DAT_1628_27b8 = param_3;
  DAT_1628_27b2 = param_5;
  DAT_1628_27b4 = param_4._2_2_;
  puVar2 = FUN_1130_05c4(8000);
  iVar1 = (int)((ulong)puVar2 >> 0x10);
  if (iVar1 != 0 || (uint *)puVar2 != (uint *)0x0) {
    DAT_1628_27a0 = *(undefined4 *)puVar2;
    DAT_1628_27a4 = 0;
    DAT_1628_279e = 0;
    if (param_1 != 0) {
      FUN_1348_104c(param_3,(uint)param_4,param_4._2_2_,(undefined2 *)param_6,
                    (uint)((ulong)param_6 >> 0x10));
    }
    FUN_15b8_00a6(param_2);
  }
  if (puVar2 != (uint *)0x0) {
    FUN_1130_0c8e((long *)(uint *)puVar2,iVar1);
  }
  return;
}


