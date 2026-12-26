
/* ==== FUN_1298_081a @ 1298:081a ==== 
 * signature: undefined __cdecl16far FUN_1298_081a(void)
 * body: 1298:081a-1298:08f5
 */

void __cdecl16far FUN_1298_081a(void)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  char local_102 [256];
  
  pcVar3 = local_102;
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    pcVar1 = pcVar3;
    pcVar3 = pcVar3 + 4;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
  }
  if (*(int *)&DAT_1628_006c != 0) {
    unaff_CS = 0x1778;
    DELETEOBJECT();
    *(undefined2 *)&DAT_1628_006c = 0;
  }
  uVar4 = unaff_CS;
  if (*(int *)&DAT_1628_0064 != 0) {
    uVar4 = 0x1778;
    DELETEOBJECT(unaff_CS);
    *(undefined2 *)&DAT_1628_0064 = 0;
  }
  uVar5 = uVar4;
  if (*(int *)&DAT_1628_0084 != 0) {
    uVar5 = 0x1778;
    DELETEOBJECT(uVar4);
    *(undefined2 *)&DAT_1628_0084 = 0;
  }
  uVar4 = uVar5;
  if (*(int *)&DAT_1628_008c != 0) {
    uVar4 = 0x1778;
    DELETEOBJECT(uVar5);
    *(undefined2 *)&DAT_1628_008c = 0;
  }
  uVar5 = uVar4;
  if (*(int *)&DAT_1628_0094 != 0) {
    uVar5 = 0x1778;
    DELETEOBJECT(uVar4);
    *(undefined2 *)&DAT_1628_0094 = 0;
  }
  uVar4 = uVar5;
  if (*(int *)&DAT_1628_009c != 0) {
    uVar4 = 0x1778;
    DELETEOBJECT(uVar5);
    *(undefined2 *)&DAT_1628_009c = 0;
  }
  if (*(int *)0xa4 != 0) {
    DELETEOBJECT(uVar4);
    *(undefined2 *)0xa4 = 0;
  }
  if (*(int *)0xac != 0) {
    FUN_1248_0000(s_ASIFONT_FON_1620_1a35,(char *)CONCAT22(unaff_SS,local_102));
    REMOVEFONTRESOURCE();
  }
  return;
}


