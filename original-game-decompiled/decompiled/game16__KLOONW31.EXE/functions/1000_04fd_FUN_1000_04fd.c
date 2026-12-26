
/* ==== FUN_1000_04fd @ 1000:04fd ==== 
 * signature: undefined __cdecl16near FUN_1000_04fd(void)
 * body: 1000:04fd-1000:0557
 */

void __cdecl16near FUN_1000_04fd(void)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  bool bVar2;
  
  bVar2 = *(int *)&DAT_1628_0010 != -1;
  if (*(int *)&DAT_1628_0010 == -1) {
    uVar1 = (*(code *)0x0)(0x1000);
    if ((bVar2) && (uVar1 = (*(code *)0x0)(0x1000), bVar2)) {
      (*(code *)0x0)(0x1000,0x1000,0,0,0xa2a,0x1000,0);
    }
    else {
      *(undefined2 *)&DAT_1628_0010 = uVar1;
    }
  }
  return;
}


