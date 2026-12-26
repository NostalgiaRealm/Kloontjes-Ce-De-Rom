
/* ==== FUN_15f0_28cc @ 15f0:28cc ==== 
 * signature: undefined __stdcall16far FUN_15f0_28cc(int * param_1)
 * body: 15f0:28cc-15f0:29d9
 */

void __stdcall16far FUN_15f0_28cc(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 local_3e;
  uint local_3a [8];
  uint local_2a [8];
  uint local_1a [8];
  long local_a;
  undefined4 local_6;
  
  local_3e = (int *)CONCAT22(DAT_1628_1d98,(int *)0xbcc2);
  if (*(int *)0xbcc2 != 3) {
    FUN_14f0_013c();
    return;
  }
  piVar1 = (int *)*(undefined4 *)0xbcb2;
  iVar2 = *(int *)0xbcba - (*local_3e * 8 - *piVar1);
  local_a = *(long *)(iVar2 + 8);
  local_6 = *(undefined4 *)(iVar2 + 0xc);
  uVar3 = FUN_15f0_303a((uint *)CONCAT22(unaff_SS,local_1a),&local_a,unaff_SS);
  if ((char)uVar3 != '\0') {
    piVar1 = (int *)*(undefined4 *)0xbcb2;
    iVar2 = *(int *)0xbcba - (*local_3e * 8 - *piVar1);
    local_a = *(long *)(iVar2 + 0x10);
    local_6 = *(undefined4 *)(iVar2 + 0x14);
    uVar3 = FUN_15f0_303a((uint *)CONCAT22(unaff_SS,local_2a),&local_a,unaff_SS);
    if ((char)uVar3 != '\0') {
      FUN_15f0_257e((uint *)CONCAT22(unaff_SS,local_3a),param_1);
      FUN_14c0_01f6((int *)CONCAT22(unaff_SS,local_2a),(uint *)CONCAT22(unaff_SS,local_1a),local_3a,
                    unaff_SS);
      FUN_15f0_3084((long *)CONCAT22(unaff_SS,&local_a),(undefined4 *)CONCAT22(unaff_SS,local_3a));
      FUN_1060_09cc((long *)CONCAT22(unaff_SS,&local_a));
      return;
    }
  }
  FUN_14f0_010a();
  return;
}


