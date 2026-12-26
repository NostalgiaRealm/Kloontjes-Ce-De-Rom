
/* ==== FUN_1378_19e6 @ 1378:19e6 ==== 
 * signature: undefined __stdcall16far FUN_1378_19e6(int param_1, undefined4 * param_2, ulong * param_3, int param_4)
 * body: 1378:19e6-1378:1a72
 */

void __stdcall16far FUN_1378_19e6(int param_1,undefined4 *param_2,ulong *param_3,int param_4)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  long local_a;
  undefined4 *local_6;
  
  if ((param_4 != 0 || param_3 != (ulong *)0x0) && (*param_3 != 0)) {
    local_6 = (undefined4 *)*DAT_1628_2b48;
    if (local_6 != (undefined4 *)0x0) {
      FUN_1370_1f70((long *)CONCAT22(unaff_SS,&local_a),0x54455854);
      uVar2 = FUN_1010_010a((int)(undefined4 *)local_6,(int)((ulong)local_6 >> 0x10));
      *DAT_1628_2b44 = (int)uVar2;
      FUN_1378_0dd8(param_1,(undefined4 *)param_2,(int)((ulong)param_2 >> 0x10),param_3,param_4,
                    (long)*DAT_1628_2b44,(byte *)*local_6);
      iVar1 = *(int *)((int)*param_3 + 0x22);
      FUN_10a8_0038(param_3,param_4,(long)iVar1,(long)iVar1);
    }
  }
  return;
}


