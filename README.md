# Lemmings Win32 API Study

[한국어](#한국어) | [English](#english)

![Gameplay](Resources/images/readme/lemmings-gameplay.gif)

## 한국어

Win32 API와 C++ 게임 구조를 학습하기 위해 기존 MIT 프로젝트를 Visual Studio 환경에서 분석하고 수정한 프로젝트입니다.

최종 업데이트: 2026-06-30

### 출처와 라이선스

이 저장소는 [carlotacb/Lemmings](https://github.com/carlotacb/Lemmings)를 기반으로 합니다.

- 원작 프로젝트 개발자: Carlota Catot Bragós, Mario Fernández Villalba
- 원작 프로젝트 라이선스: MIT
- 원작 게임: DMA Design의 Lemmings
- 원작 프로젝트의 스프라이트 출처: Lemmini, Lemmix

팩토리, Actor/Component, 마스크 충돌, 렌더링 구조는 원작 프로젝트에서 시작했습니다. 해당 구조를 처음 설계한 것으로 주장하지 않습니다.

### 프로젝트 정보

| 항목 | 내용 |
| --- | --- |
| 개발 기간 | 2025-07-31 - 2025-08-29 |
| 리팩터링 기간 | 별도 기록 없음 |
| 인원 | 1인 학습·수정 프로젝트 |
| 언어 | C++ |
| 환경 | Win32 API, Visual Studio |

### 수정 및 학습 내용

- 원작 OpenGL 흐름을 Win32 API 기반 구조에서 다시 연결
- 프레임 시간 기반 스프라이트 애니메이션 복구
- 지형 픽셀 데이터와 레밍 위치의 좌표계 조정
- Walker, Faller, Digger, Escaper 작업 전환 연결
- 문과 출구 애니메이션, 레밍 배출·탈출 흐름 수정

### 사용한 원작 구조

- `JobFactory`: 작업 객체 생성
- `Actor`와 `Component`: 게임 객체와 기능 분리
- `EasyMaskManager`와 `HardMaskManager`: 지형 마스크 관리
- `ResourceManager`: 이미지와 리소스 수명 관리

### 현재 상태

학습용 미완성 모작입니다. 원작의 전체 레벨과 모든 작업을 구현한 완성본이 아닙니다.

### 배운 점

기존 코드를 단순 복사하는 것과 동작 흐름을 이해한 뒤 다른 실행 환경에서 다시 연결하는 것은 다르며, 출처와 본인 변경 범위를 명확히 기록해야 한다는 점을 배웠습니다.

### 브랜치 및 커밋 정리

- 리팩터링 커밋이 없어서 별도 구분을 두지 않았습니다.
- 원작 구조와 본인 수정 범위를 README에서 분리해서 적었습니다.

### 업데이트 계획

- 추가 수정이 생기면 원작 출처와 수정 범위를 같은 형식으로 덧붙입니다.

## English

This is a Win32 API and C++ study project based on the MIT-licensed [carlotacb/Lemmings](https://github.com/carlotacb/Lemmings) project by Carlota Catot Bragós and Mario Fernández Villalba.

Last updated: 2026-06-30

### Scope

- Development: 2025-07-31 - 2025-08-29
- Team: Solo study and modification project
- Environment: C++, Win32 API, Visual Studio
- Status: Incomplete learning prototype

### Changes and Learning

- Reconnected the original game flow in a Win32-oriented project.
- Restored frame-time sprite animation.
- Adjusted terrain-pixel and lemming coordinate handling.
- Connected a subset of job transitions and entrance/exit animation behavior.

### Upstream Structures Used

- `JobFactory` for job object creation
- `Actor` and `Component` for separating objects from behavior
- `EasyMaskManager` and `HardMaskManager` for terrain masks
- `ResourceManager` for image and resource lifetime

### Source, License, and Lessons

The upstream implementation is MIT-licensed and credits Lemmini and Lemmix for sprites. The original Lemmings game was created by DMA Design. The included `LICENSE` preserves the upstream copyright notice.

This study clarified that adapting existing code to another runtime is different from designing its architecture, so the upstream design and the modified scope are documented separately.

Factory, Actor/Component, mask, and resource structures originated in the upstream project and are credited accordingly.

### Branch and Commit Notes

- There are no separate refactoring commits in this study repo.
- The upstream scope and my own modifications are documented separately in the README.

### Update Plan

- Add any future fixes with the same source and scope notes.
