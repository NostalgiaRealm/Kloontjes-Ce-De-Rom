
/* ==== switchD_1008:34ff::caseD_7f @ 1008:2815 ==== 
 * signature: undefined __cdecl16far caseD_7f(void)
 * body: 1008:2815-1008:2826;1008:2828-1008:2859
 */

void __cdecl16far switchD_1008:34ff::caseD_7f(void)

{
  char cVar1;
  char *pcVar2;
  char *in_BX;
  int unaff_BP;
  undefined2 unaff_ES;
  undefined2 unaff_SS;
  
  while (((*in_BX != '\0' && (*in_BX != 'e')) && (*in_BX != 'E'))) {
    *(int *)(unaff_BP + 6) = *(int *)(unaff_BP + 6) + 1;
    in_BX = (char *)*(undefined2 *)(unaff_BP + 6);
  }
  *(int *)(unaff_BP + 6) = *(int *)(unaff_BP + 6) + -1;
  *(undefined2 *)(unaff_BP + -6) = in_BX;
  *(undefined2 *)(unaff_BP + -4) = unaff_ES;
  while (*(char *)*(undefined2 *)(unaff_BP + 6) == '0') {
    *(int *)(unaff_BP + 6) = *(int *)(unaff_BP + 6) + -1;
  }
  if (*(char *)*(undefined2 *)(unaff_BP + 6) == '.') {
    *(int *)(unaff_BP + 6) = *(int *)(unaff_BP + 6) + -1;
  }
  do {
    pcVar2 = (char *)*(undefined4 *)(unaff_BP + -6);
    *(int *)(unaff_BP + -6) = *(int *)(unaff_BP + -6) + 1;
    cVar1 = *pcVar2;
    *(int *)(unaff_BP + 6) = *(int *)(unaff_BP + 6) + 1;
    *(char *)*(undefined4 *)(unaff_BP + 6) = cVar1;
  } while (cVar1 != '\0');
  return;
}


