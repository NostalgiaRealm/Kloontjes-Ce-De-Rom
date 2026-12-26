
/* ==== FUN_15f8_fb30 @ 15f8:fb30 ==== 
 * signature: int __stdcall16far FUN_15f8_fb30(char param_1, int param_2, undefined2 param_3)
 * body: 15f8:fb30-15f8:fbea;15f8:fbec-15f8:fbff
 */

int __stdcall16far FUN_15f8_fb30(char param_1,int param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 unaff_SS;
  undefined2 local_12 [2];
  undefined4 local_e;
  undefined2 local_8;
  undefined2 *local_6;
  
  puVar1 = (undefined4 *)*(undefined2 *)(param_2 + 4);
  local_8 = *(undefined2 *)(param_2 + 6);
  local_6 = (undefined2 *)*puVar1;
  *(undefined2 *)local_6 = 0;
  puVar3 = (undefined4 *)
           FUN_1018_0674(local_12,(undefined4 *)
                                  CONCAT22((int)((ulong)*puVar1 >> 0x10),
                                           (undefined4 *)((int)*puVar1 + 0x1a)));
  local_e = *puVar3;
  if (*(int *)(param_2 + 8) == (int)local_e) {
    puVar4 = FUN_1018_0674((undefined2 *)&local_6,
                           (undefined4 *)
                           CONCAT22((int)((ulong)*puVar1 >> 0x10),
                                    (undefined4 *)((int)*puVar1 + 0x1a)));
    if (*(int *)(param_2 + 10) == puVar4[1]) {
      bVar2 = false;
      goto LAB_15f8_fbc0;
    }
  }
  bVar2 = true;
LAB_15f8_fbc0:
  if (bVar2) {
    *(undefined2 *)(param_2 + 0x10) = 0;
    *(undefined1 *)((int)*puVar1 + 0x16) = 0;
  }
  if (param_1 == '\0') {
    iVar5 = (-(uint)!bVar2 & 0xfffa) + 0xb;
  }
  else {
    iVar5 = (-(uint)!bVar2 & 0xfffb) + 0xc;
  }
  return iVar5;
}


