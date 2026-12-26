
/* ==== FUN_0044a9bd @ 0044a9bd ==== 
 * signature: int __stdcall FUN_0044a9bd(short * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0044a9bd-0044aa19
 */

int FUN_0044a9bd(short *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 local_48 [56];
  undefined4 local_10;
  undefined4 local_c;
  
  iVar1 = FUN_0044aae6(param_1,(int)local_48);
  if (iVar1 == 0) {
    local_10 = param_2;
    local_c = param_3;
    iVar1 = FUN_00417704(*(undefined4 *)(*(int *)(param_1 + 2) * 0x14 + 0x558a + DAT_0052e60a),0x2d,
                         &local_10,0);
    FUN_0044abc6((int)local_48);
  }
  return iVar1;
}


