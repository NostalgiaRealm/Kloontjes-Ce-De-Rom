
/* ==== FUN_1198_069c @ 1198:069c ==== 
 * signature: undefined __stdcall16far FUN_1198_069c(undefined2 param_1, ulong * param_2, int * param_3, int param_4)
 * body: 1198:069c-1198:071e
 */

void __stdcall16far FUN_1198_069c(undefined2 param_1,ulong *param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_DX;
  undefined4 local_a;
  
  puVar2 = (undefined4 *)FUN_1018_03bc();
  if ((param_4 != 0 || param_3 != (int *)0x0) &&
     (uVar1 = *(undefined4 *)*(undefined4 *)((int)*puVar2 + 0x16),
     uVar1 = *(undefined4 *)*(undefined4 *)((int)uVar1 + 0x2a),
     *(int *)((int)uVar1 + 6) != *(int *)((int)*(undefined4 *)param_3 + 6))) {
    param_3 = (int *)0x0;
    param_4 = 0;
  }
  local_a = (int *)CONCAT22(param_4,param_3);
  FUN_1188_01be(param_1,param_2,(int *)CONCAT22(param_4,param_3));
  if (local_a == (int *)0x0) {
    if (puVar2 != (undefined4 *)*(int *)0x77ec) {
      return;
    }
    if (in_DX != *(int *)0x77ee) {
      return;
    }
  }
  DAT_1628_0b0a = 0;
  return;
}


