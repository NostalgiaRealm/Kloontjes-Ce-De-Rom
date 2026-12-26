
/* ==== FUN_15f8_fc00 @ 15f8:fc00 ==== 
 * signature: int __stdcall16far FUN_15f8_fc00(undefined4 * param_1, undefined2 param_2)
 * body: 15f8:fc00-15f8:fc7d
 */

int __stdcall16far FUN_15f8_fc00(undefined4 *param_1,undefined2 param_2)

{
  bool bVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined2 local_a [4];
  
  bVar1 = FUN_1050_1830(5,(long)(int)*(char *)((int)*(undefined4 *)*param_1 + 0x1f));
  if (bVar1) {
    iVar3 = 0xff;
  }
  else {
    bVar1 = FUN_1050_1830(3,(long)(int)*(char *)((int)*(undefined4 *)*param_1 + 0x1f));
    if (bVar1) {
      puVar2 = FUN_1018_0674(local_a,(undefined4 *)
                                     CONCAT22((int)((ulong)*(undefined4 *)*param_1 >> 0x10),
                                              (undefined4 *)((int)*(undefined4 *)*param_1 + 0x1a)));
      iVar3 = puVar2[1] + 0x80;
    }
    else {
      iVar3 = 0;
    }
  }
  return iVar3;
}


