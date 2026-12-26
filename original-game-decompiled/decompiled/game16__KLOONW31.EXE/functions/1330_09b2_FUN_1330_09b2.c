
/* ==== FUN_1330_09b2 @ 1330:09b2 ==== 
 * signature: undefined __cdecl16far FUN_1330_09b2(void)
 * body: 1330:09b2-1330:09db
 */

void __cdecl16far FUN_1330_09b2(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  uVar1 = FUN_1248_0c94();
  *(undefined2 *)0xfa4a = uVar1;
  uVar2 = FUN_1248_0c94();
  uVar1 = DAT_1628_1e0e;
  *(undefined2 *)0xfa4c = uVar2;
  FUN_1340_0370(CONCAT22(*(undefined2 *)0xfa4a,uVar2),(int *)CONCAT22(uVar1,(int *)0xfa42));
  return;
}


