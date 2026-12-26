
/* ==== FUN_1600_08ac @ 1600:08ac ==== 
 * signature: undefined __stdcall16far FUN_1600_08ac(undefined4 * param_1)
 * body: 1600:08ac-1600:0941
 */

void __stdcall16far FUN_1600_08ac(undefined4 *param_1)

{
  char cVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined2 unaff_SS;
  
  *(undefined2 *)((int)(undefined4 *)param_1 + 2) = 0;
  *(undefined2 *)param_1 = 0;
  FUN_1198_006c(*(undefined4 *)((int)*(undefined4 *)0x4660 + 8),
                (undefined4 *)CONCAT22(unaff_SS,&stack0xa0c4));
  uVar2 = FUN_1030_0044((int)&stack0xa0c4,unaff_SS);
  cVar1 = (char)uVar2;
  do {
    if (cVar1 != '\0') {
      return;
    }
    FUN_1030_008e(2,(undefined4 *)CONCAT22(unaff_SS,&stack0xa0c4));
    puVar3 = &stack0xa154;
    do {
      if (puVar3[0xfa8] != '\0') {
        *param_1 = *(undefined4 *)(puVar3 + 0xfb4);
        return;
      }
      puVar3 = puVar3 + 0x18;
    } while (puVar3 <= &stack0xac7c);
    uVar2 = FUN_1030_0044((int)&stack0xa0c4,unaff_SS);
    cVar1 = (char)uVar2;
  } while( true );
}


