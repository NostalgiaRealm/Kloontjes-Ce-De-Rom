
/* ==== FUN_1618_732a @ 1618:732a ==== 
 * signature: undefined __stdcall16far FUN_1618_732a(undefined2 param_1, undefined2 param_2, undefined2 param_3, int param_4)
 * body: 1618:732a-1618:7395
 */

void __stdcall16far
FUN_1618_732a(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  char cVar1;
  long lVar2;
  byte *pbVar3;
  
  cVar1 = FUN_1090_0366((long *)&DAT_1620_bcbe);
  if (cVar1 != '\0') {
    pbVar3 = (byte *)CONCAT22(((undefined2 *)*(int *)0xbcc2)[1],
                              (byte *)*(undefined2 *)*(int *)0xbcc2);
    lVar2 = FUN_1068_03d0(CONCAT22(*(undefined2 *)0xbcc4,*(undefined2 *)0xbcc2));
    FUN_1220_01f0(lVar2 + -1,pbVar3,CONCAT22(param_2,param_1),param_4);
    FUN_11c8_0062();
  }
  return;
}


