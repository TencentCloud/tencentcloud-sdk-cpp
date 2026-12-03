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

#include <tencentcloud/tione/v20211111/model/ModifyPerformanceEvaluationRequest.h>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>

using namespace TencentCloud::Tione::V20211111::Model;
using namespace std;

ModifyPerformanceEvaluationRequest::ModifyPerformanceEvaluationRequest() :
    m_tiProjectIdHasBeenSet(false),
    m_performanceEvaluationHasBeenSet(false),
    m_modificationFieldHasBeenSet(false)
{
}

string ModifyPerformanceEvaluationRequest::ToJsonString() const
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

    if (m_performanceEvaluationHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PerformanceEvaluation";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_performanceEvaluation.ToJsonObject(d[key.c_str()], allocator);
    }

    if (m_modificationFieldHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ModificationField";
        iKey.SetString(key.c_str(), allocator);
        d.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_modificationField.ToJsonObject(d[key.c_str()], allocator);
    }


    rapidjson::StringBuffer buffer;
    rapidjson::Writer<rapidjson::StringBuffer> writer(buffer);
    d.Accept(writer);
    return buffer.GetString();
}


string ModifyPerformanceEvaluationRequest::GetTiProjectId() const
{
    return m_tiProjectId;
}

void ModifyPerformanceEvaluationRequest::SetTiProjectId(const string& _tiProjectId)
{
    m_tiProjectId = _tiProjectId;
    m_tiProjectIdHasBeenSet = true;
}

bool ModifyPerformanceEvaluationRequest::TiProjectIdHasBeenSet() const
{
    return m_tiProjectIdHasBeenSet;
}

PerformanceEvaluation ModifyPerformanceEvaluationRequest::GetPerformanceEvaluation() const
{
    return m_performanceEvaluation;
}

void ModifyPerformanceEvaluationRequest::SetPerformanceEvaluation(const PerformanceEvaluation& _performanceEvaluation)
{
    m_performanceEvaluation = _performanceEvaluation;
    m_performanceEvaluationHasBeenSet = true;
}

bool ModifyPerformanceEvaluationRequest::PerformanceEvaluationHasBeenSet() const
{
    return m_performanceEvaluationHasBeenSet;
}

PerformanceEvaluation ModifyPerformanceEvaluationRequest::GetModificationField() const
{
    return m_modificationField;
}

void ModifyPerformanceEvaluationRequest::SetModificationField(const PerformanceEvaluation& _modificationField)
{
    m_modificationField = _modificationField;
    m_modificationFieldHasBeenSet = true;
}

bool ModifyPerformanceEvaluationRequest::ModificationFieldHasBeenSet() const
{
    return m_modificationFieldHasBeenSet;
}


