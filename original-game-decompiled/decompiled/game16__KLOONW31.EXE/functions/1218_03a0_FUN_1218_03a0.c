
/* ==== FUN_1218_03a0 @ 1218:03a0 ==== 
 * signature: undefined __stdcall16far FUN_1218_03a0(long * param_1, int param_2, long param_3)
 * body: 1218:03a0-1218:040e
 */

void __stdcall16far FUN_1218_03a0(long *param_1,int param_2,long param_3)

{
  long lVar1;
  undefined4 *puVar2;
  undefined2 unaff_SS;
  long local_a;
  long *local_6;
  
  if (param_3 != 0) {
    lVar1 = param_3 + -1;
    param_3._0_2_ = (int)lVar1;
    if (*(int *)0xbcfc != lVar1) {
      FUN_1058_083e((int)param_3);
    }
    local_a = 1;
    local_6 = param_1;
    puVar2 = (undefined4 *)
             *(undefined4 *)((int)param_3 * 0x16 + (int)*(undefined4 *)*(undefined4 *)0xbce2 + 0x26)
    ;
    FUN_11e0_03cc((long *)CONCAT22(unaff_SS,&local_a),param_2 + -1,(undefined4 *)puVar2,
                  (int)((ulong)puVar2 >> 0x10));
    FUN_1058_078a(local_a,local_6);
  }
  return;
}


