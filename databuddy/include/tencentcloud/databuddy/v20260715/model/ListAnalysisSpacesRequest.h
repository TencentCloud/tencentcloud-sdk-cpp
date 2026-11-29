/*
 * Copyright (c) 2017-2025 Tencent. All Rights Reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *    http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#ifndef TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTANALYSISSPACESREQUEST_H_
#define TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTANALYSISSPACESREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Databuddy
    {
        namespace V20260715
        {
            namespace Model
            {
                /**
                * ListAnalysisSpaces请求参数结构体
                */
                class ListAnalysisSpacesRequest : public AbstractModel
                {
                public:
                    ListAnalysisSpacesRequest();
                    ~ListAnalysisSpacesRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>工作空间 ID。可从当前 DataBuddy 工作空间上下文获取。</p>
                     * @return WorkspaceId <p>工作空间 ID。可从当前 DataBuddy 工作空间上下文获取。</p>
                     * 
                     */
                    std::string GetWorkspaceId() const;

                    /**
                     * 设置<p>工作空间 ID。可从当前 DataBuddy 工作空间上下文获取。</p>
                     * @param _workspaceId <p>工作空间 ID。可从当前 DataBuddy 工作空间上下文获取。</p>
                     * 
                     */
                    void SetWorkspaceId(const std::string& _workspaceId);

                    /**
                     * 判断参数 WorkspaceId 是否已赋值
                     * @return WorkspaceId 是否已赋值
                     * 
                     */
                    bool WorkspaceIdHasBeenSet() const;

                    /**
                     * 获取<p>分析空间类型过滤，枚举值：1=普通空间（默认），2=临时分析空间；null/0 视为 1</p>
                     * @return SpaceType <p>分析空间类型过滤，枚举值：1=普通空间（默认），2=临时分析空间；null/0 视为 1</p>
                     * 
                     */
                    int64_t GetSpaceType() const;

                    /**
                     * 设置<p>分析空间类型过滤，枚举值：1=普通空间（默认），2=临时分析空间；null/0 视为 1</p>
                     * @param _spaceType <p>分析空间类型过滤，枚举值：1=普通空间（默认），2=临时分析空间；null/0 视为 1</p>
                     * 
                     */
                    void SetSpaceType(const int64_t& _spaceType);

                    /**
                     * 判断参数 SpaceType 是否已赋值
                     * @return SpaceType 是否已赋值
                     * 
                     */
                    bool SpaceTypeHasBeenSet() const;

                    /**
                     * 获取<p>页码，从 1 开始；未传默认 1，显式传入必须大于等于 1。</p>
                     * @return PageNumber <p>页码，从 1 开始；未传默认 1，显式传入必须大于等于 1。</p>
                     * 
                     */
                    int64_t GetPageNumber() const;

                    /**
                     * 设置<p>页码，从 1 开始；未传默认 1，显式传入必须大于等于 1。</p>
                     * @param _pageNumber <p>页码，从 1 开始；未传默认 1，显式传入必须大于等于 1。</p>
                     * 
                     */
                    void SetPageNumber(const int64_t& _pageNumber);

                    /**
                     * 判断参数 PageNumber 是否已赋值
                     * @return PageNumber 是否已赋值
                     * 
                     */
                    bool PageNumberHasBeenSet() const;

                    /**
                     * 获取<p>每页数量；未传默认 10，显式传入必须在 10 到 200 之间。</p>
                     * @return PageSize <p>每页数量；未传默认 10，显式传入必须在 10 到 200 之间。</p>
                     * 
                     */
                    int64_t GetPageSize() const;

                    /**
                     * 设置<p>每页数量；未传默认 10，显式传入必须在 10 到 200 之间。</p>
                     * @param _pageSize <p>每页数量；未传默认 10，显式传入必须在 10 到 200 之间。</p>
                     * 
                     */
                    void SetPageSize(const int64_t& _pageSize);

                    /**
                     * 判断参数 PageSize 是否已赋值
                     * @return PageSize 是否已赋值
                     * 
                     */
                    bool PageSizeHasBeenSet() const;

                    /**
                     * 获取<p>名称关键字</p>
                     * @return Keyword <p>名称关键字</p>
                     * 
                     */
                    std::string GetKeyword() const;

                    /**
                     * 设置<p>名称关键字</p>
                     * @param _keyword <p>名称关键字</p>
                     * 
                     */
                    void SetKeyword(const std::string& _keyword);

                    /**
                     * 判断参数 Keyword 是否已赋值
                     * @return Keyword 是否已赋值
                     * 
                     */
                    bool KeywordHasBeenSet() const;

                    /**
                     * 获取<p>分析空间id列表（通过listAnalysisSpace接口获取）</p>
                     * @return AnalysisSpaceIds <p>分析空间id列表（通过listAnalysisSpace接口获取）</p>
                     * 
                     */
                    std::vector<std::string> GetAnalysisSpaceIds() const;

                    /**
                     * 设置<p>分析空间id列表（通过listAnalysisSpace接口获取）</p>
                     * @param _analysisSpaceIds <p>分析空间id列表（通过listAnalysisSpace接口获取）</p>
                     * 
                     */
                    void SetAnalysisSpaceIds(const std::vector<std::string>& _analysisSpaceIds);

                    /**
                     * 判断参数 AnalysisSpaceIds 是否已赋值
                     * @return AnalysisSpaceIds 是否已赋值
                     * 
                     */
                    bool AnalysisSpaceIdsHasBeenSet() const;

                    /**
                     * 获取<p>起始更新时间，毫秒时间戳</p>
                     * @return StartUpdateTime <p>起始更新时间，毫秒时间戳</p>
                     * 
                     */
                    int64_t GetStartUpdateTime() const;

                    /**
                     * 设置<p>起始更新时间，毫秒时间戳</p>
                     * @param _startUpdateTime <p>起始更新时间，毫秒时间戳</p>
                     * 
                     */
                    void SetStartUpdateTime(const int64_t& _startUpdateTime);

                    /**
                     * 判断参数 StartUpdateTime 是否已赋值
                     * @return StartUpdateTime 是否已赋值
                     * 
                     */
                    bool StartUpdateTimeHasBeenSet() const;

                private:

                    /**
                     * <p>工作空间 ID。可从当前 DataBuddy 工作空间上下文获取。</p>
                     */
                    std::string m_workspaceId;
                    bool m_workspaceIdHasBeenSet;

                    /**
                     * <p>分析空间类型过滤，枚举值：1=普通空间（默认），2=临时分析空间；null/0 视为 1</p>
                     */
                    int64_t m_spaceType;
                    bool m_spaceTypeHasBeenSet;

                    /**
                     * <p>页码，从 1 开始；未传默认 1，显式传入必须大于等于 1。</p>
                     */
                    int64_t m_pageNumber;
                    bool m_pageNumberHasBeenSet;

                    /**
                     * <p>每页数量；未传默认 10，显式传入必须在 10 到 200 之间。</p>
                     */
                    int64_t m_pageSize;
                    bool m_pageSizeHasBeenSet;

                    /**
                     * <p>名称关键字</p>
                     */
                    std::string m_keyword;
                    bool m_keywordHasBeenSet;

                    /**
                     * <p>分析空间id列表（通过listAnalysisSpace接口获取）</p>
                     */
                    std::vector<std::string> m_analysisSpaceIds;
                    bool m_analysisSpaceIdsHasBeenSet;

                    /**
                     * <p>起始更新时间，毫秒时间戳</p>
                     */
                    int64_t m_startUpdateTime;
                    bool m_startUpdateTimeHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_DATABUDDY_V20260715_MODEL_LISTANALYSISSPACESREQUEST_H_
