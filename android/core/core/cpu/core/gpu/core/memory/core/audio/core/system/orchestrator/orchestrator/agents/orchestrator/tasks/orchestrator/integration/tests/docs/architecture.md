# CELLIX — Arquitetura

## Objetivo

Desenvolver um emulador experimental de PlayStation 3.

## Tecnologias planejadas

- C++: núcleo de emulação.
- Kotlin: interface Android.
- Vulkan: renderização gráfica.

## Organização

- android: interface Android.
- core/cpu: processador Cell (PPU e SPU).
- core/gpu: processamento gráfico RSX.
- core/memory: gerenciamento de memória.
- core/audio: processamento de áudio.
- core/system: serviços do sistema.
- orchestrator: organização da equipe de IAs.
- tests: testes automatizados.
- docs: documentação.

## Equipe de IAs

- ChatGPT: arquitetura e coordenação.
- Claude: engenharia e revisão.
- Gemini: gráficos e Vulkan.
- DeepSeek: CPU e otimização.
- Qwen: testes e documentação.

## Estratégia de desenvolvimento

1. Definir a arquitetura.
2. Desenvolver os módulos separadamente.
3. Criar testes.
4. Revisar o código.
5. Integrar os módulos.
6. Testar o funcionamento geral.

## Estado atual

Estrutura inicial e documentação em desenvolvimento.

Nenhum componente de emulação funcional foi implementado ainda.
