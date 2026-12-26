
/* ==== FUN_00409af8 @ 00409af8 ==== 
 * signature: undefined __stdcall FUN_00409af8(int param_1, int param_2)
 * body: 00409af8-00409b45
 */

void FUN_00409af8(int param_1,int param_2)

{
  undefined4 *puVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  
  puVar1 = (undefined4 *)(param_1 + 0x42);
  do {
    pcVar4 = (char *)*puVar1;
    do {
      while( true ) {
        cVar2 = *pcVar4;
        pcVar3 = pcVar4 + 1;
        if ((cVar2 != '\0') && (cVar2 != '\x0f')) break;
        pcVar4 = pcVar4 + 2;
        if ((cVar2 == '\0') && (*pcVar3 == '\0')) {
          *puVar1 = pcVar4;
          if (param_2 != 0) {
            FUN_00409ad5(param_1);
          }
          return;
        }
      }
      pcVar4 = pcVar3;
    } while (cVar2 != '\x1f');
    *puVar1 = pcVar3;
    FUN_004098e5(param_1);
  } while( true );
}


