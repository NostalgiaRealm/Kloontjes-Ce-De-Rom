
/* ==== FUN_1618_d168 @ 1618:d168 ==== 
 * signature: undefined2 __cdecl16far FUN_1618_d168(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, uint param_5, undefined2 param_6)
 * body: 1618:d168-1618:d182;1618:d184-1618:d1ac;1618:d1ae-1618:d1c5
 */

/* WARNING: Removing unreachable block (ram,0x1618d1bb) */

undefined2 __cdecl16far
FUN_1618_d168(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,uint param_5,
             undefined2 param_6)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  long lVar2;
  
  if (*(int *)(param_1 + 0x30) == -1) {
    uVar1 = 0x50;
  }
  else {
    lVar2 = _HWRITE(unaff_CS,param_5,param_6,param_3,param_4);
    if ((lVar2 != -1) && (CONCAT22(param_6,param_5) <= lVar2)) {
      return 0;
    }
    uVar1 = 0x53;
  }
  return uVar1;
}


