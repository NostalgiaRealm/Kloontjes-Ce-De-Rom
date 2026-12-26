
/* ==== FUN_100076c0 @ 100076c0 ==== 
 * signature: HRESULT __cdecl FUN_100076c0(char * param_1)
 * body: 100076c0-10007725
 */

HRESULT __cdecl FUN_100076c0(char *param_1)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  HRESULT HVar5;
  char *pcVar6;
  char *pcVar7;
  char local_104 [260];
  
  HVar5 = 0;
  bVar2 = FUN_100074f0(param_1);
  if (bVar2) {
    HVar5 = FUN_10007520(param_1,local_104,(undefined1 *)0x0,(undefined4 *)0x0);
    if (-1 < HVar5) {
      uVar3 = 0xffffffff;
      pcVar6 = local_104;
      do {
        pcVar7 = pcVar6;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar7 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar7;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      pcVar6 = pcVar7 + -uVar3;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)param_1 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        param_1 = param_1 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *param_1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        param_1 = param_1 + 1;
      }
    }
  }
  return HVar5;
}


