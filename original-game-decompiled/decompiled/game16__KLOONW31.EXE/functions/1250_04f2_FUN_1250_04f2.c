
/* ==== FUN_1250_04f2 @ 1250:04f2 ==== 
 * signature: int __stdcall16far FUN_1250_04f2(int param_1, undefined2 param_2)
 * body: 1250:04f2-1250:0577
 */

int __stdcall16far FUN_1250_04f2(int param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  ulong *puVar3;
  
  puVar3 = (ulong *)FUN_1060_03fe(0,0,0,0);
  iVar2 = (int)((ulong)puVar3 >> 0x10);
  if (iVar2 == 0 && (ulong *)puVar3 == (ulong *)0x0) {
    iVar1 = 1;
  }
  else {
    FUN_10f0_0236(puVar3);
    iVar1 = GETUPDATERGN(0x10f0,0,*(undefined2 *)((int)*puVar3 + 10));
    FUN_10f0_038a(puVar3);
    if ((iVar1 != 0) && (iVar1 != 1)) {
      FUN_1248_099c((ulong *)*(undefined4 *)(param_1 + 0x7a),puVar3,
                    (ulong *)*(undefined4 *)(param_1 + 0x7a));
    }
    FUN_1060_0834((ulong *)puVar3,iVar2);
  }
  return iVar1;
}


