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

#include <tencentcloud/tione/v20211111/model/DescribeAggregatedMetricsOutputFileRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

DescribeAggregatedMetricsOutputFileRequest::DescribeAggregatedMetricsOutputFileRequest() :
    m_tiProjectIdHasBeenSet(false),
    m_cSVContentHasBeenSet(false),
    m_fileNameHasBeenSet(false)
{
}

string DescribeAggregatedMetricsOutputFileRequest::ToJsonString() const
{
    rapidjson::Document d;
    d.SetObject();
    rapidjson::Document::AllocatorType& allocator = d.GetAllocator();


    if (m_tiProjectIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "TiProjectId";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_tiProjectId.c_str(), allocator).Move(), allocator);
    }

    if (m_cSVContentHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "CSVContent";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_cSVContent.c_str(), allocator).Move(), allocator);
    }

    if (m_fileNameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FileName";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(m_fileName.c_str(), allocator).Move(), allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string DescribeAggregatedMetricsOutputFileRequest::GetTiProjectId() const
{
    return m_tiProjectId;
}

void DescribeAggregatedMetricsOutputFileRequest::SetTiProjectId(const string& _tiProjectId)
{
    m_tiProjectId = _tiProjectId;
    m_tiProjectIdHasBeenSet = true;
}

bool DescribeAggregatedMetricsOutputFileRequest::TiProjectIdHasBeenSet() const
{
    return m_tiProjectIdHasBeenSet;
}

string DescribeAggregatedMetricsOutputFileRequest::GetCSVContent() const
{
    return m_cSVContent;
}

void DescribeAggregatedMetricsOutputFileRequest::SetCSVContent(const string& _cSVContent)
{
    m_cSVContent = _cSVContent;
    m_cSVContentHasBeenSet = true;
}

bool DescribeAggregatedMetricsOutputFileRequest::CSVContentHasBeenSet() const
{
    return m_cSVContentHasBeenSet;
}

string DescribeAggregatedMetricsOutputFileRequest::GetFileName() const
{
    return m_fileName;
}

void DescribeAggregatedMetricsOutputFileRequest::SetFileName(const string& _fileName)
{
    m_fileName = _fileName;
    m_fileNameHasBeenSet = true;
}

bool DescribeAggregatedMetricsOutputFileRequest::FileNameHasBeenSet() const
{
    return m_fileNameHasBeenSet;
}


